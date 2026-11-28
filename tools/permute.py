#!/usr/bin/env python3
"""Set up decomp-permuter (https://github.com/simonlindholm/decomp-permuter) for one function.

  python tools/permute.py <function> <file.c> [--flags N]

Writes build/permuter/<function>/: base.c (the file, includes inlined), target.o (the function cut
from the split original, with its relocations), compile.sh and settings.toml. Then run
  python <permuter>/permuter.py build/permuter/<function>
Needs ninja to have split the original (build/usa/delink) and arm-none-eabi-objdump on PATH."""
import argparse
import re
import shutil
import stat
from pathlib import Path

import units as U
from ctr import elf


def piece_of(addr):
    for u, (fi, s, e) in {**U.load_units(), **U.load_nonmatching()}.items():
        if s <= addr < e:
            return u[:-2]
    return f"auto/text_{addr & ~0xFFFF:08X}"


def cut_target(name, addr, out):
    """The function's section from the split original, as a one-function object."""
    src = elf.ElfFile.load(U.ROOT / "build" / U.VERSION / "delink" / f"{piece_of(addr)}.o")
    sec = next(s for s in src.sections if s.name == f"i.{name}")
    w = elf.ElfWriter()
    new = w.add_section(elf.Section(sec.name, sec.type, sec.flags, data=sec.data, align=sec.align))
    for s in src.symbols:
        if s.shndx == sec.index and (s.is_mapping or s.name == name):
            w.add_symbol(elf.Symbol(s.name, s.value, s.size, s.bind, s.type, shndx=new.index))
    for r in sec.relocs:
        target = src.symbols[r.symbol]
        new.relocs.append(elf.Reloc(r.offset, r.type, w.undefined(target.name, target.type)))
    w.write(out)


def inline_includes(text, seen=None):
    seen = seen or set()
    out = []
    for line in text.splitlines():
        m = re.match(r'#include "(.+)"', line)
        if m and m[1] not in seen:
            seen.add(m[1])
            p = next((d / m[1] for d in (U.ROOT / "include", U.ROOT / "src") if (d / m[1]).exists()), None)
            if p:
                out.append(inline_includes(p.read_text(), seen))
                continue
        out.append(line)
    return "\n".join(out) + "\n"


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("function")
    ap.add_argument("file", type=Path)
    ap.add_argument("--flags", type=int, default=0, help="flag set index (tools/flags.py)")
    args = ap.parse_args()
    sym = U.symbols().by_name[args.function][0]
    d = U.ROOT / "build" / "permuter" / args.function
    if d.exists():
        shutil.rmtree(d)
    d.mkdir(parents=True)
    (d / "base.c").write_text(inline_includes(args.file.read_text()))
    cut_target(args.function, sym.address, d / "target.o")
    wrapper = "" if not (U.ROOT / "tools" / "wibo").exists() else f'"{U.ROOT / "tools" / "wibo"}" '
    flags = " ".join(U.FLAGSETS[args.flags] + ["--diag_suppress=1295"])
    sh = d / "compile.sh"
    sh.write_text(f'#!/bin/bash\n{wrapper}"{U.ARMCC}" -c {flags} "$1" -o "$3"\n')
    sh.chmod(sh.stat().st_mode | stat.S_IEXEC)
    objdump = shutil.which("arm-none-eabi-objdump") or "arm-none-eabi-objdump"
    (d / "settings.toml").write_text(f'func_name = "{args.function}"\ncompiler_type = "base"\n'
                                     f'objdump_command = "{objdump} -drz -marm"\n')
    print(d)


if __name__ == "__main__":
    main()
