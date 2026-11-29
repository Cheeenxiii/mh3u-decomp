#!/usr/bin/env python3

###
# Generates build files for the project.
# This file also includes the project configuration,
# such as compiler flags and the object matching status.
#
# Usage:
#   python3 configure.py
#   ninja
#
# Append --help to see available options.
###

import argparse
import shutil
import subprocess
import sys
import tomllib
from pathlib import Path

from tools.flags import FLAGSETS, INCLUDES
from tools.project import (
    Matching,
    NonMatching,
    Object,
    ProgressCategory,
    ProjectConfig,
    calculate_progress,
    generate_build,
    is_windows,
)

# Game versions
DEFAULT_VERSION = 0
VERSIONS = [
    "usa",  # 0: Monster Hunter 3 Ultimate (USA), 00040000000AE400
]

parser = argparse.ArgumentParser()
parser.add_argument(
    "mode",
    choices=["configure", "progress"],
    default="configure",
    help="script mode (default: configure)",
    nargs="?",
)
parser.add_argument(
    "-v",
    "--version",
    choices=VERSIONS,
    type=str.lower,
    default=VERSIONS[DEFAULT_VERSION],
    help="version to build",
)
parser.add_argument(
    "--build-dir",
    metavar="DIR",
    type=Path,
    default=Path("build"),
    help="base build directory (default: build)",
)
parser.add_argument(
    "--compilers",
    metavar="DIR",
    type=Path,
    required=True,
    help="directory of armcc builds laid out like decomp.me (armcc_41_1049/bin/armcc.exe); "
    "never downloaded",
)
if not is_windows():
    parser.add_argument(
        "--wrapper",
        metavar="BINARY",
        type=Path,
        help="path to wibo or wine (optional, wibo is downloaded otherwise)",
    )
parser.add_argument(
    "--objdiff",
    metavar="BINARY",
    type=Path,
    help="path to objdiff-cli (optional, downloaded otherwise)",
)
parser.add_argument(
    "--non-matching",
    dest="non_matching",
    action="store_true",
    help="also link units that do not match yet (the result is not verified)",
)
parser.add_argument(
    "--no-progress",
    dest="progress",
    action="store_false",
    help="disable progress calculation",
)
args = parser.parse_args()

config = ProjectConfig()
config.version = str(args.version)

# Apply arguments
config.build_dir = args.build_dir
config.compilers_path = args.compilers
config.objdiff_path = args.objdiff
config.non_matching = args.non_matching
config.progress = args.progress
if not is_windows():
    config.wrapper = args.wrapper
config.configure_args = sys.argv[1:]
if "progress" in config.configure_args:
    config.configure_args.remove("progress")

# Used when not on PATH. The compiler is never downloaded.
config.wibo_tag = "1.2.0"
config.objdiff_tag = "v3.8.2"

# RVCT 4.1 build 1049
config.armcc_version = "4.1/b1049"
config.scratch_compilers = {
    "4.1/b1049": "armcc_41_1049",
    "4.1/b791": "armcc_41_791",
}
EXPECTED_VSN = {"4.1/b1049": "Build 1049", "4.1/b791": "Build 791"}


def check_compiler(ver: str) -> None:
    exe = config.compilers_path / config.scratch_compilers[ver] / "bin" / "armcc.exe"
    if not exe.is_file():
        sys.exit(f"configure.py: {exe} not found")
    wrapper = [] if is_windows() else [str(config.wrapper or shutil.which("wibo") or "wine")]
    try:
        out = subprocess.run([*wrapper, str(exe), "--vsn"], capture_output=True, text=True, timeout=60)
        text = out.stdout + out.stderr
    except OSError as e:
        sys.exit(f"configure.py: cannot run {exe}: {e}")
    if EXPECTED_VSN[ver] not in text:
        sys.exit(f"configure.py: {exe} is not RVCT {ver} ({text.strip().splitlines()[:1]})")


check_compiler(config.armcc_version)

# Third-party libraries are built from their own sources, with the compiler build they were
# built with (by the directory of the unit under src/)
LIB_COMPILERS = {"zlib/": "4.1/b791"}
for _ver in sorted(set(LIB_COMPILERS.values())):
    check_compiler(_ver)


# one unit built with another armcc 4.1 build than 1049 (found by tools/match.py --build all): `unit<TAB>build`
UNIT_COMPILERS = {}
if Path(f"config/{config.version}/unit_compilers.tsv").exists():
    for _l in open(f"config/{config.version}/unit_compilers.tsv"):
        if _l.strip() and not _l.startswith("#"):
            _u, _b = _l.split()[:2]
            UNIT_COMPILERS[_u] = f"4.1/b{_b}"
for _ver in sorted(set(UNIT_COMPILERS.values()) - set(LIB_COMPILERS.values())):
    config.scratch_compilers.setdefault(_ver, "armcc_41_" + _ver.split("/b")[1])
    # decomp.me's armcc_41_561 reports itself as "RVCT4.0 [Build 902]" (it is not the same binary as 4.0 b902)
    EXPECTED_VSN.setdefault(_ver, {"561": "RVCT4.0 [Build 902]"}.get(_ver.split("/b")[1], "Build " + _ver.split("/b")[1]))
    check_compiler(_ver)


def unit_options(unit: str, start: str = "") -> dict:
    opts = {}
    if unit in UNIT_COMPILERS:
        opts["armcc_version"] = UNIT_COMPILERS[unit]
    else:
        for prefix, ver in LIB_COMPILERS.items():
            if unit.startswith(prefix):
                opts["armcc_version"] = ver
                break
    # progress category of the region holding the unit (config.toml [[regions]]), else the library's
    addr = int(start, 16) if start else -1
    for r in REGIONS:
        if r["start"] <= addr < r["end"]:
            opts["progress_category"] = r["id"]
            break
    return opts


def link_tool(link: Path, target: Path) -> None:
    """Links for tools/common, which finds its tools at fixed paths (gitignored)."""
    if link.is_symlink() or link.exists():
        if link.is_symlink() and link.resolve() != target.resolve():
            link.unlink()
        else:
            return
    link.parent.mkdir(parents=True, exist_ok=True)
    link.symlink_to(target.resolve())


link_tool(config.build_dir / "compilers", config.compilers_path)
if not is_windows():
    wibo = config.wrapper or shutil.which("wibo")
    if wibo:
        link_tool(Path("tools/wibo"), Path(wibo))
if args.objdiff:
    link_tool(config.build_dir / "tools" / "objdiff-cli", args.objdiff)

includes = INCLUDES
cflags_base = [*FLAGSETS[0], *includes]
# Code that is equivalent to the original but does not compile to the same
# instructions yet is wrapped in #ifdef NON_MATCHING
if args.non_matching:
    cflags_base.append("-DNON_MATCHING")
config.cflags = cflags_base

with open(f"config/{config.version}/config.toml", "rb") as _f:
    REGIONS = tomllib.load(_f).get("regions", [])

config.libs = [
    {
        "lib": "game",
        "cflags": cflags_base,
        "progress_category": "game",
        "objects": [
            Object(Matching, unit, cflags=[*FLAGSETS[int(flagset)], *includes], **unit_options(unit, _start))
            for unit, flagset, _start, _end in (
                line.rstrip("\n").split("\t")
                for line in open(f"config/{config.version}/units.tsv")
                if not line.startswith("#")
            )
        ]
        # code not byte-identical yet: compiled and diffed (fuzzy), not linked. The units that passed
        # the equivalence test are also counted in the "equivalent" progress category
        + [
            Object(NonMatching, unit, cflags=[*FLAGSETS[int(flagset)], *includes],
                   **{k: v for k, v in unit_options(unit, _start).items() if k == "progress_category"},
                   **({"extra_progress_categories": ["equivalent"]} if _status == "equivalent" else {}))
            for unit, flagset, _start, _end, _status in (
                (line.rstrip("\n").split("\t") + [""])[:5]
                for line in (open(f"config/{config.version}/nonmatching.tsv")
                             if Path(f"config/{config.version}/nonmatching.tsv").exists() else [])
                if not line.startswith("#")
            )
        ],
    },
]

# Data that no source file defines yet: data-only units (config/<version>/data_units.tsv) whose
# typed C is generated from the local code.bin into the build directory (tools/datagen.py)
if args.mode == "configure" and Path(f"config/{config.version}/data_units.tsv").exists():
    from tools import datagen

    _datagen_dir = config.build_dir / config.version / "datagen"
    datagen.ensure_layout(datagen.VersionConfig(Path(f"config/{config.version}/config.toml")))
    datagen.generate(datagen.VersionConfig(Path(f"config/{config.version}/config.toml")), _datagen_dir)
    config.libs.append(
        {
            "lib": "data",
            "src_dir": _datagen_dir,
            "cflags": cflags_base,
            "progress_category": "game",
            "objects": [
                Object(Matching, unit, cflags=[*FLAGSETS[0], *includes])
                for unit in datagen.load_data_units(Path(f"config/{config.version}/data_units.tsv"))
            ],
        }
    )

# Optional extra categories for progress tracking
# Categories for progress tracking. Code without a source file is attributed to
# one of these by the regions in config/<version>/config.toml.
config.progress_categories = [
    ProgressCategory("game", "Game"),
    ProgressCategory("sdk", "Runtime and SDK"),
    ProgressCategory("nw", "NintendoWare"),
    ProgressCategory("net", "Network libraries"),
    ProgressCategory("lib", "Other libraries"),
    ProgressCategory("gl", "DMPGL graphics library"),
    ProgressCategory("static_init", "C++ static initialisers"),
    ProgressCategory("unknown", "Unidentified"),
    ProgressCategory("equivalent", "Equivalent C, not byte-identical (src/nonmatching)"),
]

config.progress_image_title = None  # badges are drawn by tools/common/progress_badges.py

if args.mode == "configure":
    # Write build.ninja and objdiff.json
    generate_build(config)
elif args.mode == "progress":
    # Print progress information
    calculate_progress(config)
else:
    sys.exit("Unknown mode: " + args.mode)
