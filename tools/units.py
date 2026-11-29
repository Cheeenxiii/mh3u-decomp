"""Shared helpers for the matching tools: original code, symbols, compiling and comparing one
function, adding units.

A function matches when its compiled section has the original's bytes, except the words the
compiler left to the linker (relocations: call offsets, literal pool addresses). The build then
checks the whole image."""
import bisect
import os
import re
import shutil
import struct
import subprocess
import sys
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parent.parent
sys.path.insert(0, str(ROOT / "tools"))

from ctr import elf  # noqa: E402
from ctr.symbols import SymbolTable  # noqa: E402
from flags import FLAGSETS, INCLUDES  # noqa: E402

VERSION = "usa"
CONFIG = ROOT / "config" / VERSION
BASE = 0x00100000
SECTIONS = [(".text", 0x00100000, 0x00B00000), (".rodata", 0x00B00000, 0x00B834F0),
            (".data", 0x00B84000, 0x00CB91A8), (".bss", 0x00CB91A8, 0x00D99BB4)]
ARMCC = ROOT / "build" / "compilers" / "armcc_41_1049" / "bin" / "armcc.exe"
DEFAULT_BUILD = "1049"
# armcc 4.1 builds worth trying when a function will not match with the default one (zlib was built with b791)
OTHER_BUILDS = ("791", "713", "844", "894", "921", "561", "1440", "1454")


def armcc(build=DEFAULT_BUILD):
    """armcc.exe of one RVCT 4.1 build: build/compilers (configure.py's link), else ~/toolchains."""
    for base in (ROOT / "build" / "compilers", Path.home() / "toolchains"):
        exe = base / f"armcc_41_{build}" / "bin" / "armcc.exe"
        if exe.exists():
            return exe
    raise FileNotFoundError(f"armcc 4.1 b{build} not found")


def code():
    if not hasattr(code, "data"):
        code.data = (ROOT / "orig" / VERSION / "code.bin").read_bytes()
    return code.data


def word(addr):
    return struct.unpack_from("<I", code(), addr - BASE)[0]


def symbols():
    return SymbolTable.load(CONFIG / "symbols.txt")


def section_of(addr):
    return next((name for name, lo, hi in SECTIONS if lo <= addr < hi), None)


def pool_load(w):
    """Signed pc-relative offset of a vldr (s/d) or ldrd literal load, or None."""
    if w & 0x0F3F0E00 == 0x0D1F0A00:  # vldr s/d, [pc, #±imm8*4]
        imm = (w & 0xFF) * 4
    elif w & 0x0E5F00F0 == 0x004F00D0:  # ldrd rt, [pc, #±imm8]
        imm = ((w >> 4) & 0xF0) | (w & 0xF)
    else:
        return None
    return imm if w & 0x00800000 else -imm


pool_load.width = lambda w: 8 if (w & 0x0F3F0F00 == 0x0D1F0B00 or w & 0x0E5F00F0 == 0x004F00D0) else 4


def refs(addr, size):
    """External references of an ARM function, in order: targets of b/bl outside it, then the
    literal pool words it loads. Also returns the length of its code without the pool."""
    calls, pool, pool_offs = [], [], []
    end = size
    off = 0
    while off < end:
        w = word(addr + off)
        if (w >> 25) & 7 == 5 and w >> 28 != 0xF:
            t = addr + off + 8 + ((((w & 0xFFFFFF) ^ 0x800000) - 0x800000) << 2)
            if not addr <= t < addr + size:
                calls.append(t)
        elif (w & 0x0F7F0000) == 0x051F0000:
            imm = w & 0xFFF
            q = off + 8 + (imm if w & 0x00800000 else -imm)
            pool_offs.append(q)
            pool.append(word(addr + q))
            if 0 <= q < end:
                end = q
        elif w >> 28 != 0xF and pool_load(w) is not None:  # vldr / ldrd constants also sit in the pool
            q = off + 8 + pool_load(w)
            if 0 <= q < end:
                end = q
        off += 4
    return calls + pool, end


def extent(addr, size):
    """Length of a function with its literal pool (the listed sizes stop before the pool)."""
    end = size
    for off in range(0, refs(addr, size)[1], 4):
        w = word(addr + off)
        if (w & 0x0F7F0000) == 0x051F0000 and w & 0x00800000:
            end = max(end, off + 8 + (w & 0xFFF) + 4)
        elif w >> 28 != 0xF and (d := pool_load(w)) is not None and d > 0:
            end = max(end, off + 8 + d + pool_load.width(w))
    return end


def unit_name(addr):
    return f"game/unit_{addr:08X}.c"


def load_units():
    units = {}
    for line in open(CONFIG / "units.tsv"):
        if not line.startswith("#"):
            u, fi, start, end = line.rstrip("\n").split("\t")
            units[u] = (int(fi), int(start, 16), int(end, 16))
    return units


def load_extra_ranges():
    """Further ranges of units of units.tsv, from config/<version>/extra_ranges.tsv (unit, section, start,
    end): a source file whose code is not contiguous in the image (armlink orders code by section name),
    and the data of a whole-file unit. {unit: [(section, start, end)]}."""
    out = {}
    path = CONFIG / "extra_ranges.tsv"
    if path.exists():
        for line in open(path):
            if line.strip() and not line.startswith("#"):
                u, sec, start, end = line.rstrip("\n").split("\t")
                out.setdefault(u, []).append((sec, int(start, 16), int(end, 16)))
    return out


def extra_text_spans():
    """(start, end, unit) of the extra .text ranges."""
    return sorted((s, e, u) for u, rows in load_extra_ranges().items() for sec, s, e in rows if sec == ".text")


def split_block(unit, start, end, extra):
    """splits.txt entry of a unit: its extra ranges, then the range of units.tsv."""
    rows = [f"\t{sec:<11} start:0x{s:08X} end:0x{e:08X}\n" for sec, s, e in extra.get(unit, [])]
    return f"{unit}:\n" + "".join(rows) + f"\t.text       start:0x{start:08X} end:0x{end:08X}\n"


def data_split_blocks():
    """splits.txt entries of the data-only units (config/<version>/data_units.tsv, tools/datagen.py)."""
    units = {}
    path = CONFIG / "data_units.tsv"
    if path.exists():
        for line in open(path):
            if line.strip() and not line.startswith("#"):
                u, sec, start, end = line.rstrip("\n").split("\t")
                units.setdefault(u, []).append(f"\t{sec:<11} start:0x{int(start, 16):08X} end:0x{int(end, 16):08X}\n")
    return [f"{u}:\n" + "".join(rows) for u, rows in units.items()]


def matched():
    """Addresses of every symbol inside a unit (a unit can hold several functions)."""
    syms, out = symbols(), set()
    for _, s, e in load_units().values():
        out.update(x.address for x in syms.in_range(s, e))
    for s, e, _ in extra_text_spans():
        out.update(x.address for x in syms.in_range(s, e))
    return out


def compile_c(text, flagset, workdir, build=DEFAULT_BUILD):
    """Object file for this source, or (None, compiler messages)."""
    src = Path(workdir) / "unit.c"
    obj = src.with_suffix(".o")
    src.write_text(text)
    wrapper = [] if os.name == "nt" else [str(ROOT / "tools" / "wibo") if (ROOT / "tools" / "wibo").exists()
                                         else shutil.which("wibo") or "wine"]
    cmd = [*wrapper, str(ARMCC if build == DEFAULT_BUILD else armcc(build)), *FLAGSETS[flagset], *INCLUDES, "-c", str(src), "-o", str(obj)]
    p = subprocess.run(cmd, cwd=ROOT, capture_output=True, text=True, timeout=120)
    return (obj if p.returncode == 0 and obj.exists() else None), (p.stdout + p.stderr).strip()


_LINK = []


def armlink_substitutions(obj, name):
    """{offset: instruction} of the branches of the object's i.<name> that armlink replaced, as the
    project's linker reproduces them (tools/ctr/linker.py, PlacedObject.substitution): a call to an empty
    or one-instruction function becomes `mov r0, r0` or that instruction (--inline), and a branch to the
    next instruction, i.e. a tail call to the function placed right after, becomes `mov r0, r0`
    (--branchnop). The section is placed at its address in symbols.txt, as the build places it."""
    from ctr.image import Image, VersionConfig
    from ctr.linker import LinkContext, LinkError, PlacedObject, Placement
    try:
        if not _LINK:
            config = VersionConfig(CONFIG / "config.toml")
            _LINK.append(LinkContext(config, Image.load(config), SymbolTable.load(config.symbols_path)))
        po = PlacedObject(_LINK[0], Path(obj), None, strict=False)
        sec = next((x for x in po.elf.sections if x.name == f"i.{name}"), None)
        if sec is None:
            return {}
        pl = po.placements.get(sec.index) or Placement(sec, 0, False)
        return {r.offset: w for r, w in po.inlined_calls(pl)}
    except LinkError:
        return {}


def matches(obj, name, addr):
    """Size of the function's section if it is the only thing the object places and its bytes are
    the original's (relocated words aside, branches armlink replaced as it replaced them), else None."""
    f = elf.ElfFile.load(obj)
    alloc = [s for s in f.sections if s.is_alloc and s.size]
    if [s.name for s in alloc] != [f"i.{name}"]:
        return None
    sec = alloc[0]
    data = bytearray(sec.data)
    orig = bytearray(code()[addr - BASE:addr - BASE + len(data)])
    if len(orig) != len(data):
        return None
    subs = armlink_substitutions(obj, name)
    for r in sec.relocs:
        if r.offset in subs:
            data[r.offset:r.offset + 4] = subs[r.offset].to_bytes(4, "little")
        elif r.type == elf.R_ARM_ABS32:
            data[r.offset:r.offset + 4] = orig[r.offset:r.offset + 4] = b"\0\0\0\0"
        else:  # branch: keep the condition and opcode, drop the offset
            data[r.offset:r.offset + 3] = orig[r.offset:r.offset + 3] = b"\0\0\0"
    if data != orig:
        return None
    return len(data) if targets_ok(f, sec, addr, subs) else None


_BY_NAME = None


def targets_ok(f, sec, addr, skip=()):
    """Every global symbol the function refers to is in symbols.txt, at the address the original uses: the
    byte comparison masks relocated words, so a call to memcpy (not in the game: armlink would fail) or a
    pointer to the wrong global used to pass the judge and break the link afterwards. Local/section symbols
    (string literals, the function's own data) are left to the linker, and so are the offsets in `skip`
    (branches armlink replaced, compared as instructions: see armlink_substitutions)."""
    global _BY_NAME
    if _BY_NAME is None:
        _BY_NAME = {}
        for x in symbols():
            _BY_NAME.setdefault(x.name, []).append(x)
    raw = code()
    for r in sec.relocs:
        if r.offset in skip:
            continue
        sym = f.symbols[r.symbol] if isinstance(r.symbol, int) and r.symbol < len(f.symbols) else None
        if sym is None or sym.bind == elf.STB_LOCAL or sym.type in (elf.STT_SECTION, elf.STT_FILE) or not sym.name:
            continue
        cands = _BY_NAME.get(sym.name)
        if not cands:
            return False  # undefined at link time
        w = int.from_bytes(raw[addr - BASE + r.offset:addr - BASE + r.offset + 4], "little")
        if r.type == elf.R_ARM_ABS32:
            if not any(c.address <= (w & ~1) < c.address + max(c.size or 0, 4) for c in cands):
                return False
        elif (w >> 25) & 7 == 5:  # b/bl/blx: the original's target
            tgt = addr + r.offset + 8 + ((((w & 0xFFFFFF) ^ 0x800000) - 0x800000) << 2)
            if w >> 28 == 0xF:  # blx imm: H bit
                tgt += ((w >> 24) & 1) << 1
            if not any(c.address & ~1 == tgt & ~1 for c in cands):
                return False
    return True


def try_source(text, name, addr, flagsets=(0,), builds=(DEFAULT_BUILD,)):
    """(flag set, size) of the first flag set the source matches with, or None. With other `builds`, the
    first (build, flag set) pair that matches; a build other than the default is returned as a third item,
    (flag set, size, build): the unit then needs a line in config/<version>/unit_compilers.tsv."""
    with tempfile.TemporaryDirectory() as wd:
        for b in builds:
            for fi in flagsets:
                obj, _ = compile_c(text, fi, wd, b)
                size = obj and matches(obj, name, addr)
                if size:
                    return (fi, size) if b == DEFAULT_BUILD else (fi, size, b)
    return None


def load_status():
    """Status column of nonmatching.tsv: equivalent (passed the differential test against the original
    code) or untested. A unit without one is untested."""
    status = {}
    if (CONFIG / "nonmatching.tsv").exists():
        for line in open(CONFIG / "nonmatching.tsv"):
            if not line.startswith("#"):
                f = line.rstrip("\n").split("\t")
                status[f[0]] = f[4] if len(f) > 4 and f[4] else "untested"
    return status


def load_nonmatching():
    """Units whose code is not byte-identical yet: compiled and diffed (fuzzy score), not linked
    (configure.py marks them NonMatching). config/<version>/nonmatching.tsv; status: load_status()."""
    units = {}
    if (CONFIG / "nonmatching.tsv").exists():
        for line in open(CONFIG / "nonmatching.tsv"):
            if not line.startswith("#"):
                u, fi, start, end = line.rstrip("\n").split("\t")[:4]
                units[u] = (int(fi), int(start, 16), int(end, 16))
    return units


def _write(path, text):
    """Whole file or nothing: readers (the permuter, the queues, the report) run while tables are rewritten,
    and a killed writer must not leave half a table that the next writer takes for the whole."""
    tmp = Path(f"{path}.{os.getpid()}.tmp")
    tmp.write_text(text)
    os.replace(tmp, path)


def write_tables(units, nonmatching=None, status=None):
    """units.tsv, nonmatching.tsv (units overlapping a matching one are dropped, file removed) and
    splits.txt with both. status: {unit: status} of nonmatching.tsv, by default the one on disk."""
    nm = load_nonmatching() if nonmatching is None else nonmatching
    status = {**load_status(), **(status or {})}
    extra = load_extra_ranges()
    spans = sorted([(s, e) for _, s, e in units.values()] + [(s, e) for s, e, _ in extra_text_spans()])
    starts = [s for s, _ in spans]

    def overlaps(s, e):
        k = bisect.bisect_right(starts, s)
        return any(s < e2 and s2 < e for s2, e2 in spans[max(0, k - 1):k + 1]) or \
            any(s < e2 and s2 < e for s2, e2 in spans[k:k + 2])
    for u in [u for u, (fi, s, e) in nm.items() if overlaps(s, e)]:
        (ROOT / "src" / u).unlink(missing_ok=True)
        del nm[u]
    _write(CONFIG / "units.tsv", "# unit\tflags\tstart\tend\n" + "".join(
        f"{u}\t{fi}\t0x{s:08X}\t0x{e:08X}\n" for u, (fi, s, e) in sorted(units.items(), key=lambda kv: kv[1][1])))
    _write(CONFIG / "nonmatching.tsv", "# unit\tflags\tstart\tend\tstatus\n" + "".join(
        f"{u}\t{fi}\t0x{s:08X}\t0x{e:08X}\t{status.get(u, 'untested')}\n"
        for u, (fi, s, e) in sorted(nm.items(), key=lambda kv: kv[1][1])))
    order = sorted({**units, **nm}.items(), key=lambda kv: kv[1][1])
    head = (CONFIG / "splits.txt").read_text().split("\n\n")[0].rstrip("\n") + "\n"
    _write(CONFIG / "splits.txt", "\n".join(
        [head] + [split_block(u, s, e, extra) for u, (fi, s, e) in order] + data_split_blocks()))
    # sizes come from matching units only: a non-matching unit's end is a copy of the symbol's size at the
    # time it was added, and writing it back undid later size fixes of symbols.txt
    sync_symbols({s: e for fi, s, e in units.values()}, units)


def add_units(new):
    """new: {addr: (text, flagset, size)}. Writes the sources, units.tsv, splits.txt and the
    symbols the sources use that symbols.txt lacks (<prefix>_<address> names). A non-matching
    unit replaced by a matching one is removed."""
    units = load_units()
    spans = sorted([(s, e, u) for u, (_, s, e) in units.items()] + extra_text_spans())
    for addr, (text, fi, size) in sorted(new.items()):
        k = bisect.bisect_right(spans, (addr, 1 << 40, ""))
        clash = [u for s, e, u in spans[max(0, k - 1):k + 1] if s < addr + size and addr < e and u != unit_name(addr)]
        if clash:  # one overlap in splits.txt fails configure, and with it every new function of the batch
            print(f"unit_{addr:08X}: [0x{addr:08X}, 0x{addr + size:08X}) overlaps {clash[0]}: not added", file=sys.stderr)
            continue
        (ROOT / "src" / unit_name(addr)).parent.mkdir(parents=True, exist_ok=True)
        (ROOT / "src" / unit_name(addr)).write_text(text)
        units[unit_name(addr)] = (fi, addr, addr + size)
        bisect.insort(spans, (addr, addr + size, unit_name(addr)))
    write_tables(units)


def add_nonmatching(new):
    """new: {addr: (text, flagset, size)} for functions not matched yet: src/nonmatching/<name>.c."""
    units, nm = load_units(), load_nonmatching()
    status = load_status()
    covered = matched()
    syms = symbols()
    for addr, (text, fi, size) in new.items():
        if addr in covered:
            continue
        u = f"nonmatching/{syms.first_at(addr).name}.c"
        (ROOT / "src" / u).parent.mkdir(parents=True, exist_ok=True)
        (ROOT / "src" / u).write_text(text)
        nm[u] = (fi, addr, addr + size)
        status[u] = "untested"  # new text: not tested yet
    write_tables(units, nm, status=status)


def sync_symbols(ends, units=None):
    path = CONFIG / "symbols.txt"
    lines = [l for l in path.read_text().splitlines() if l.strip()]
    have = {l.split(" ")[0] for l in lines}
    # only the sources that are linked: files in no table (orphans) are checked by nothing, and
    # non-matching ones hold guessed references; neither may add symbols
    files = [ROOT / "src" / u for u in units] if units is not None else \
        [f for f in (ROOT / "src").rglob("*.c") if f.parts[len(ROOT.parts) + 1] != "nonmatching"]
    for f in files:
        if not f.exists():
            continue
        for n in set(re.findall(r"\b[A-Za-z]+_[0-9a-f]{8}\b", f.read_text())) - have:
            addr = int(n[-8:], 16)
            sec = section_of(addr)
            if sec is None:
                continue
            typ = "object" if sec != ".text" else "function" if n.startswith("func_") else "label"
            lines.append(f"{n} = {sec}:0x{addr:08X}; // type:{typ} scope:global")
            have.add(n)
    starts = sorted(int(m[1], 16) for l in lines if (m := re.search(r"\.text:0x(\w+); // type:function", l)))
    for i, l in enumerate(lines):  # a unit's function covers its section, literal pool included,
        m = re.search(r"\.text:0x(\w+); // type:function size:0x(\w+)", l)  # up to the next function
        if m and int(m[1], 16) in ends:
            a = int(m[1], 16)
            k = bisect.bisect_right(starts, a)
            end = min(ends[a], starts[k]) if k < len(starts) else ends[a]
            lines[i] = re.sub(r"size:0x\w+", f"size:0x{end - a:X}", l)
    lines.sort(key=lambda l: int(m[1], 16) if (m := re.search(r":0x(\w+);", l)) else -1)
    _write(path, "\n".join(lines) + "\n")
