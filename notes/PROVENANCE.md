# Provenance

## dqmj3-decomp

Build system from [dqmj3-decomp](https://github.com/YggdrasziI/dqmj3-decomp) (CC0-1.0), commit `9aaf1de`:
`configure.py`, `tools/project.py`, `tools/ctr/`, `tools/download_tool.py`, `tools/decompctx.py`
and the dotfiles. `configure.py` and `tools/project.py` were changed so the compiler is passed in
and never downloaded.

## decomp-tools

`tools/common` is a submodule of [decomp-tools](https://github.com/YggdrasziI/decomp-tools)
(CC0-1.0). Its `ninja_syntax.py` comes from Ninja (Apache-2.0).

## albw-decomp-ai

Small library and helper functions whose code is identical in both games were taken from
[albw-decomp-ai](https://github.com/7akeem0/albw-decomp-ai) (MIT, (c) 2026 albw-decomp-ai contributors;
licence text in [licenses/albw-decomp-ai.txt](licenses/albw-decomp-ai.txt)), compiled with the same
armcc build and renamed to this game's symbols. Each such file starts with a `// From albw-decomp-ai` line naming its source file.

## Cha-Cha

Some virtual method names (resource `getExtension`, `load`, allocator `free`...) come from the symbol
table of Cha-Cha, a Monster Hunter 3 Ultimate Wii U project (GPL-3.0). They are matched by MT class
and vtable slot (3DS slot = Wii U slot + 1: armcc emits two destructors). Names only, no code.
