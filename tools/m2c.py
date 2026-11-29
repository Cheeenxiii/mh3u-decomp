#!/usr/bin/env python3
"""Draft functions with m2c and keep the drafts that match as they are.

  python tools/m2c.py --m2c PATH/m2c.py [--min 0x8] [--max 0x400] [-j N] [ADDR ...]

Without addresses, tries every ARM function in the size range that is not a unit yet.
Needs capstone (pip install capstone) and a clone of https://github.com/matt-kempster/m2c.
Run ninja afterwards: the build checks the image."""
import argparse
import json
import re
import struct
import subprocess
import sys
import tempfile
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

import units as U

BASE_TYPES = r"(?:void|u8|u16|u32|u64|s8|s16|s32|s64|f32|f64|char|int|unsigned|signed|short|long|float|double|const)"


def prototypes():
    """Prototypes of the functions defined in src/ whose types are all base types: m2c gets them
    as context instead of guessing the callees' arguments and return values."""
    protos = {}
    for f in sorted((U.ROOT / "src").rglob("*.c")):
        for m in re.finditer(r"^([A-Za-z_][\w \t*]*?)\b(\w+)\(([^)]*)\)\s*\{", f.read_text(), re.M):
            ret, name, params = m[1].strip(), m[2], " ".join(m[3].split())
            if ret.startswith("static") or not all(re.fullmatch(rf"({BASE_TYPES}\s*)+[\s*]*\w*", p.strip())
                                                   for p in [ret + " x", *(params.split(",") if params else [])]):
                continue
            protos[name] = f"{ret} {name}({params or 'void'});"
    return protos


def declare(c, protos):
    """Add the prototypes of the known functions the draft uses and does not declare."""
    used = [n for n in protos if re.search(rf"\b{n}\b", c) and not re.search(rf"\b{n}\s*\([^;{{]*\)\s*[;{{]", c)]
    head, _, body = c.partition("\n\n")
    return head + "\n\n" + "".join(protos[n] + "\n" for n in used) + ("\n" if used else "") + body


TYPES = {"M2C_UNK": "s32", "M2C_UNK8": "s8", "M2C_UNK16": "s16", "M2C_UNK32": "s32", "M2C_UNK64": "s64"}


def asm(addr, size, syms):
    """The function as GNU assembly for m2c: local labels, calls and pool loads by name."""
    import capstone
    md = capstone.Cs(capstone.CS_ARCH_ARM, capstone.CS_MODE_ARM)
    md.detail = True

    def name(v):
        s = syms.first_at(v)
        if s is not None:
            return s.name
        sec = U.section_of(v)
        return f"func_{v:08x}" if sec == ".text" else f"data_{v:08x}" if sec else f"0x{v:x}"

    insns = list(md.disasm(U.code()[addr - U.BASE:addr - U.BASE + size], addr))
    targets = {op.imm for i in insns if i.mnemonic.startswith("b")
               for op in i.operands if op.type == capstone.arm.ARM_OP_IMM and addr <= op.imm < addr + size}
    out = [f"{name(addr)}:"]
    for i in insns:
        if i.address in targets:
            out.append(f".L{i.address:x}:")
        m = re.match(r"(\w+), \[pc, #(-?0x[0-9a-f]+|-?\d+)\]$", i.op_str)
        if i.mnemonic == "ldr" and m:
            v = struct.unpack_from("<I", U.code(), i.address + 8 + int(m[2], 0) - U.BASE)[0]
            out.append(f"\tldr {m[1]}, ={name(v)}")
        elif i.mnemonic == "add" and re.match(r"\w+, pc, #", i.op_str):
            out.append(f"\tldr {i.op_str.split(',')[0]}, ={name(i.address + 8 + int(i.op_str.split('#')[1], 0))}")
        elif i.mnemonic.startswith("b") and i.operands and i.operands[-1].type == capstone.arm.ARM_OP_IMM:
            t = i.operands[-1].imm
            out.append(f"\t{i.mnemonic} {f'.L{t:x}' if addr <= t < addr + size else name(t)}")
        else:
            out.append(f"\t{i.mnemonic} {i.op_str}")
    return "\n".join(out) + "\n"


def expand_field(s):
    """M2C_FIELD(expr, T *, off) -> (*(T *)((u8 *)(expr) + off))"""
    out, i = [], 0
    while (j := s.find("M2C_FIELD(", i)) >= 0:
        out.append(s[i:j])
        k = start = j + len("M2C_FIELD(")
        depth, args = 1, []
        while depth:
            c = s[k]
            depth += (c == "(") - (c == ")")
            if (c == "," and depth == 1) or depth == 0:
                args.append(s[start:k].strip())
                start = k + 1
            k += 1
        e, t, off = (expand_field(a) for a in args)
        out.append(f"(*({t})((u8 *)({e}) + {off}))")
        i = k
    return "".join(out) + s[i:]


def clean(c):
    """m2c output as plain C for armcc, or None if m2c left something unresolved."""
    c = re.sub(r"\bvoid \*(?!\*)", "u8 *", c)  # armcc refuses arithmetic on void *
    c = expand_field(c)
    for k in sorted(TYPES, key=len, reverse=True):
        c = re.sub(rf"\b{k}\b", TYPES[k], c)
    c = re.sub(r"[ \t]*/\* (extern|irregular|compiler-managed|unused) \*/", "", c)
    return None if "M2C_" in c else '#include "types.h"\n\n' + c.lstrip("\n")


def draft(addr, size, m2c, context, extra=()):
    with tempfile.TemporaryDirectory() as wd:
        s = Path(wd) / "f.s"
        s.write_text(asm(addr, size, one.syms))
        cmd = [sys.executable, m2c, "-t", "arm", "--valid-syntax", *extra, str(s)]
        if context:
            cmd[3:3] = ["--context", context]
        p = subprocess.run(cmd, capture_output=True, text=True, timeout=60)
    return p.returncode == 0 and clean(p.stdout)


def one(job):
    try:
        return one_(job)
    except Exception as e:  # one odd function must not stop the pass
        return job[0], None


def one_(job):
    addr, size, m2c, context = job
    if not hasattr(one, "syms"):
        one.syms = U.symbols()
        one.protos = prototypes() if context else {}
    name = one.syms.first_at(addr).name
    # with the prototypes first, then without (a context can make m2c fail)
    for ctx in ([context] if context else []) + [None]:
        c = draft(addr, size, m2c, ctx)
        if not c:
            continue
        if ctx:
            c = declare(c, {n: p for n, p in one.protos.items() if n != name})
        hit = U.try_source(c, name, addr)
        if hit:
            return addr, (c, *hit)
    return addr, None


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("--m2c", required=True, help="path to m2c.py")
    ap.add_argument("--min", default="0x8")
    ap.add_argument("--max", default="0x400")
    ap.add_argument("--no-context", action="store_true", help="do not give m2c the prototypes of src/")
    ap.add_argument("-j", "--jobs", type=int, default=4)
    ap.add_argument("addrs", nargs="*")
    args = ap.parse_args()
    units = U.matched()
    lo, hi = int(args.min, 16), int(args.max, 16)
    want = {int(a, 16) for a in args.addrs}
    todo = []
    for s in U.symbols():
        if not s.is_function or s.section != ".text" or s.thumb or s.address in units:
            continue
        if want and s.address not in want or not want and not lo <= s.size <= hi:
            continue
        todo.append(s)
    context = None
    if not args.no_context:
        context = U.ROOT / "build" / "m2c_context.h"
        protos = prototypes()
        # m2c rejects preprocessor lines (it then silently drafts without any context): drop them
        types = "\n".join(l for l in (U.ROOT / "include" / "types.h").read_text().splitlines()
                           if not l.lstrip().startswith("#"))
        context.write_text(types + "\n" + "\n".join(protos.values()) + "\n")
        print(f"{len(protos)} prototypes given to m2c")
    todo = [(s.address, U.refs(s.address, s.size)[1], args.m2c, context and str(context)) for s in todo]
    print(f"{len(todo)} functions to try")
    new = {}
    log = U.ROOT / "build" / "m2c_found.jsonl"  # kept as they come, in case the pass is interrupted
    with ProcessPoolExecutor(args.jobs) as ex, open(log, "a") as f:
        for addr, hit in ex.map(one, todo, chunksize=8):
            if hit:
                new[addr] = hit
                f.write(json.dumps({"addr": addr, "text": hit[0], "flags": hit[1], "size": hit[2]}) + "\n")
                f.flush()
    U.add_units(new)
    print(f"{len(new)} new units")


if __name__ == "__main__":
    main()
