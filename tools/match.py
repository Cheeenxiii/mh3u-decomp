#!/usr/bin/env python3
"""Compile a C file and compare one function with the original code.

  python tools/match.py <function> <file.c> [--flags N] [--build B|all]   verdict for one function
  python tools/match.py show <function>                   the original disassembly

Verdicts: EXACT (bytes and relocation targets identical), SIZE (other length), DIFF (same length,
some instructions differ), CCERR (does not compile), NOFUNC (the file does not define it). Without
--flags every flag set of tools/flags.py is tried and the best result is printed; the diff shows the
original on the left and the compiled code on the right, calls and globals by name, '*' on the
differing lines. Branches armlink replaced are shown and compared as the linker leaves them: a tail call
`b f` to the function right after this one is `mov r0, r0` (armlink --branchnop), and `bl f` to an empty
or one-instruction function is `mov r0, r0` or that instruction (armlink --inline). --build picks another armcc 4.1 build (default 1049; `all` tries 1049 then the others of
units.OTHER_BUILDS): some code was built with another one (zlib: b791). A match with another build needs a line
`<unit>\t<build>` in config/usa/unit_compilers.tsv."""
import argparse
import sys
import tempfile

import capstone

import units as U
from ctr import elf
from flags import FLAGSETS

md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)


def lines(data, addr, names):
    out = []
    for off in range(0, len(data), 4):
        if off in names:
            out.append(names[off])
            continue
        i = next(md.disasm(data[off:off + 4], addr + off), None)
        out.append(f"{i.mnemonic} {i.op_str}".strip() if i else f".word 0x{int.from_bytes(data[off:off + 4], 'little'):08x}")
    return out


def compare(text, name, fi, syms, build=U.DEFAULT_BUILD):
    """(verdict, differing lines, report)."""
    s = next((x for x in syms if x.name == name), None)
    if s is None:
        return "NOFUNC", 0, f"unknown function {name} (not in config/usa/symbols.txt)"
    addr = s.address
    with tempfile.TemporaryDirectory() as wd:
        obj, msg = U.compile_c(text, fi, wd, build)
        if not obj:
            err = [l for l in msg.splitlines() if "rror" in l][:8]
            return "CCERR", 0, "\n".join(err or msg.splitlines()[-8:])
        f = elf.ElfFile.load(obj)
        sec = next((x for x in f.sections if x.name == f"i.{name}"), None)
        if sec is None:
            return "NOFUNC", 0, f"the file does not define {name}"
        mine = bytearray(sec.data)
        olen = U.extent(addr, s.size)
        orig = bytearray(U.code()[addr - U.BASE:addr - U.BASE + olen])
        rm, ro = {}, {}
        # Branches armlink replaced (a tail call to the next function, a call to an empty or
        # one-instruction function): compared as the instruction the build puts there
        subs = U.armlink_substitutions(obj, name)
        for r in sec.relocs:
            sym = f.symbols[r.symbol].name if isinstance(r.symbol, int) else r.symbol.name
            if r.offset + 4 > len(orig):
                continue
            if r.offset in subs:
                mine[r.offset:r.offset + 4] = subs[r.offset].to_bytes(4, "little")
                continue
            w = int.from_bytes(orig[r.offset:r.offset + 4], "little")
            if r.type == elf.R_ARM_ABS32:
                t = syms.first_at(w)
                rm[r.offset], ro[r.offset] = f".word {sym}", f".word {t.name if t else hex(w)}"
            else:
                tgt = addr + r.offset + 8 + ((((w & 0xFFFFFF) ^ 0x800000) - 0x800000) << 2)
                t = syms.first_at(tgt)
                op = next(md.disasm(bytes(mine[r.offset:r.offset + 4]), addr + r.offset), None)
                rm[r.offset] = f"{op.mnemonic if op else 'b?'} {sym}"
                if (w >> 25) & 7 == 5:  # the original has a branch there too (not one armlink replaced)
                    op = next(md.disasm(bytes(orig[r.offset:r.offset + 4]), addr + r.offset), None)
                    ro[r.offset] = f"{op.mnemonic if op else 'b?'} {t.name if t else hex(tgt)}"
        a, b = lines(bytes(orig), addr, ro), lines(bytes(mine), addr, rm)
        rows, bad = [], 0
        for k in range(max(len(a), len(b))):
            x = a[k] if k < len(a) else ""
            y = b[k] if k < len(b) else ""
            bad += x != y
            rows.append(f"{'*' if x != y else ' '} {x:<44} | {y}")
        extra = [x.name for x in f.sections if x.is_alloc and x.size and x is not sec]
        verdict = "EXACT" if not bad and len(mine) == len(orig) and not extra else \
            "SIZE" if len(mine) != len(orig) else "DIFF"
        rep = "ORIGINAL | YOURS\n" + "\n".join(rows)
        if len(mine) != len(orig):
            rep += f"\nsize: yours {len(mine)} bytes, original {len(orig)}"
        if extra:
            rep += f"\nthe file also emits {', '.join(extra)} (put strings/data in extern globals)"
        return verdict, bad, rep


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("function")
    ap.add_argument("file", nargs="?")
    ap.add_argument("--flags", type=int)
    ap.add_argument("--build", default=U.DEFAULT_BUILD, help="armcc 4.1 build number, or 'all'")
    a = ap.parse_args()
    syms = U.symbols()
    if a.function == "show":
        s = next((x for x in syms if x.name == a.file), None)
        if not s:
            sys.exit(f"unknown function {a.file}")
        print("\n".join(f"{s.address + 4 * k:08x}  {l}" for k, l in enumerate(
            lines(U.code()[s.address - U.BASE:s.address - U.BASE + U.extent(s.address, s.size)], s.address, {}))))
        return
    text = open(a.file).read()
    best = None
    builds = [U.DEFAULT_BUILD, *U.OTHER_BUILDS] if a.build == "all" else [a.build]
    for b in builds:
        for fi in ([a.flags] if a.flags is not None else range(len(FLAGSETS))):
            v, bad, rep = compare(text, a.function, fi, syms, b)
            key = (v != "EXACT", v == "CCERR", v == "SIZE", bad)
            if best is None or key < best[0]:
                best = (key, v, bad, rep, fi, b)
            if v == "EXACT" or v in ("CCERR", "NOFUNC"):
                break
        if best[1] in ("EXACT", "NOFUNC"):
            break
    _, v, bad, rep, fi, b = best
    print(f"{v} (flag set {fi}{'' if b == U.DEFAULT_BUILD else ', armcc build ' + b}, {bad} differing lines)\n{rep}")
    sys.exit(0 if v == "EXACT" else 1)


if __name__ == "__main__":
    main()
