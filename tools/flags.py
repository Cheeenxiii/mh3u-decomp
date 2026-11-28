"""Compiler flag sets of the game's code. config/<version>/units.tsv gives each unit's set by index."""

COMMON = ["--cpu=MPCore", "--apcs=/interwork", "--split_sections"]

FLAGSETS = [
    [*COMMON, "-O3", "-Otime", "--arm"],
    [*COMMON, "-O3", "-Ospace", "--arm"],
    [*COMMON, "-O2", "-Ospace", "--arm"],
    [*COMMON, "-O3", "-Otime", "--thumb"],
    [*COMMON, "-O3", "-Ospace", "--thumb"],
    [*COMMON, "-O2", "-Otime", "--arm"],
]

INCLUDES = ["-Iinclude", "-Isrc", "--diag_suppress=1295"]
