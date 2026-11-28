# Monster Hunter 3 Ultimate

[![Code](https://bytematch.dev/Cheeenxiii/mh3u-decomp.svg?mode=shield&label=Code&measure=matched_code_percent)](https://bytematch.dev/Cheeenxiii/mh3u-decomp) [![Code (fuzzy)](https://bytematch.dev/Cheeenxiii/mh3u-decomp.svg?mode=shield&label=Code%20(fuzzy)&measure=fuzzy_match_percent)](https://bytematch.dev/Cheeenxiii/mh3u-decomp) [![Functions](https://bytematch.dev/Cheeenxiii/mh3u-decomp.svg?mode=shield&label=Functions&measure=matched_functions)](https://bytematch.dev/Cheeenxiii/mh3u-decomp)

This is a decompilation of Monster Hunter 3 Ultimate (3DS).

It builds the following file:

* **code.bin** (USA) `sha1: fa3c347c61a61ed85a163d24192e822d9e73948a`

To set up the repository, see [INSTALL.md](INSTALL.md).

Functions in `src/nonmatching/` are equivalent but do not compile to the same instructions yet. They
are built and compared (the fuzzy score) but not linked; `code.bin` uses the original code for them.

This is a work in progress, still at an early stage.

Progress is tracked on [ByteMatch](https://bytematch.dev/Cheeenxiii/mh3u-decomp). The fuzzy figure also counts the best unfinished
candidates, which are not in this repository.

The decompilation is AI-assisted.

Licensed under the [GPL-3.0](LICENSE). Third-party files: [notes/PROVENANCE.md](notes/PROVENANCE.md).
