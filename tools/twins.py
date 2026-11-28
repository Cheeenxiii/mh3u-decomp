#!/usr/bin/env python3
"""Functions whose code is identical once addresses are masked ("twins").

  python tools/twins.py list           groups, biggest savings first
  python tools/twins.py carry [-j N]   copy every unit to its twins that are not units yet

A unit is copied to a twin by pairing their external references by position (calls, then
literal pool words) and renaming the symbols accordingly. A copy is kept only if it matches.
Run ninja afterwards: the build checks the image."""
import argparse
import collections
import hashlib
import re
from concurrent.futures import ProcessPoolExecutor

import units as U


def masked(addr, size):
    _, end = U.refs(addr, size)
    b = bytearray(U.code()[addr - U.BASE:addr - U.BASE + end])
    for off in range(0, end - 3, 4):
        w = int.from_bytes(b[off:off + 4], "little")
        if (w >> 25) & 7 == 5 and w >> 28 != 0xF:
            t = addr + off + 8 + ((((w & 0xFFFFFF) ^ 0x800000) - 0x800000) << 2)
            if not addr <= t < addr + size:
                b[off:off + 3] = b"\0\0\0"
    return hashlib.sha1(bytes(b)).hexdigest()


def groups():
    by_hash = collections.defaultdict(list)
    for s in U.symbols():
        if s.is_function and s.section == ".text" and s.size >= 8 and not s.thumb:
            by_hash[masked(s.address, s.size)].append(s)
    return sorted((g for g in by_hash.values() if len(g) > 1), key=lambda g: -(len(g) - 1) * g[0].size)


def name_for(syms, addr):
    """The symbol at addr, or a new <prefix>_<address> name."""
    s = syms.first_at(addr)
    if s is not None:
        return s.name
    sec = U.section_of(addr)
    return f"func_{addr:08x}" if sec == ".text" else f"data_{addr:08x}" if sec else None


def copy(job):
    text, a, a_size, b, b_size, fi = job
    if not hasattr(copy, "syms"):
        copy.syms = U.symbols()
    syms = copy.syms
    ra, _ = U.refs(a, a_size)
    rb, _ = U.refs(b, b_size)
    if len(ra) != len(rb):
        return b, None
    ren = {name_for(syms, a): name_for(syms, b)}
    for x, y in zip(ra, rb):
        nx, ny = name_for(syms, x), name_for(syms, y)
        if nx is None or ny is None:
            if x != y:
                return b, None
            continue
        if ren.get(nx, ny) != ny:
            return b, None
        ren[nx] = ny
    new = re.sub(r"\b[A-Za-z_][A-Za-z0-9_]*\b", lambda m: ren.get(m[0], m[0]), text)
    hit = U.try_source(new, ren[name_for(syms, a)], b, (fi,))
    return b, hit and (new, *hit)


def carry(jobs):
    syms = U.symbols()
    units = {s: (u, fi) for u, (fi, s, e) in U.load_units().items()}
    covered = U.matched()  # functions inside a unit, not only unit starts
    # a merged file (several functions) can never be copied as it is: try_source wants one section
    single = {s for u, (fi, s, e) in U.load_units().items()
              if sum(1 for x in syms.in_range(s, e) if x.is_function) == 1}
    todo = []
    for g in groups():
        src = next((s for s in g if s.address in single), None)
        if src is None:
            if any(s.address in covered for s in g) and any(s.address not in covered for s in g):
                print(f"twin group of {g[0].name}: its matched members are inside merged units, not copied")
            continue
        u, fi = units[src.address]
        text = (U.ROOT / "src" / u).read_text()
        todo += [(text, src.address, src.size, s.address, s.size, fi) for s in g if s.address not in covered]
    print(f"{len(todo)} copies to try")
    new = {}
    with ProcessPoolExecutor(jobs) as ex:
        for b, hit in ex.map(copy, todo, chunksize=8):
            if hit:
                new[b] = hit
    U.add_units(new)
    print(f"{len(new)} new units")


def main():
    ap = argparse.ArgumentParser(description=__doc__.splitlines()[0])
    ap.add_argument("command", choices=["list", "carry"])
    ap.add_argument("-j", "--jobs", type=int, default=4)
    args = ap.parse_args()
    if args.command == "carry":
        carry(args.jobs)
        return
    gs = groups()
    print(f"{len(gs)} groups, {sum(len(g) - 1 for g in gs)} functions to skip")
    for g in gs[:20]:
        print(f"{len(g):5} x 0x{g[0].size:<5X} {g[0].name}")


if __name__ == "__main__":
    main()
