# Install

You need your own copy of the game. This repository contains no game assets or assembly.

## Requirements

* Python 3.11+ with `pyelftools`
* ninja
* [ctrtool](https://github.com/3DSGuy/Project_CTR)
* armcc 4.1 build 1049 (`armcc_41_1049` on decomp.me), not included
* Linux/macOS: [wibo](https://github.com/decompals/wibo), downloaded if missing

## Setup

Extract the decompressed code from your dump and copy it to `orig/usa/code.bin`:

```
ctrtool --exefsdir=extract/usa/exefs --decompresscode <dump>.cxi
cp extract/usa/exefs/code.bin orig/usa/
```

## Build

```
python configure.py --compilers <dir>
ninja
```

`<dir>` must contain `armcc_41_1049/bin/armcc.exe`.

## Matching

* `python tools/common/try_unit.py <function> <piece> <file.c>` compares a function with the original
  (`<piece>` is its unit, or `auto/text_<64 KiB block>` if it has none yet).
* `python tools/twins.py carry` copies matched functions to their identical twins.
* `python tools/m2c.py --m2c <path to m2c.py>` keeps the [m2c](https://github.com/matt-kempster/m2c)
  drafts that match as they are.

Run `ninja` afterwards to check the result.
