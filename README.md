# Monster Hunter 3 Ultimate

[![Code](https://bytematch.dev/Cheeenxiii/mh3u-decomp.svg?mode=shield&label=Code&measure=matched_code_percent)](https://bytematch.dev/Cheeenxiii/mh3u-decomp) [![Code (fuzzy)](https://bytematch.dev/Cheeenxiii/mh3u-decomp.svg?mode=shield&label=Code%20(fuzzy)&measure=fuzzy_match_percent)](https://bytematch.dev/Cheeenxiii/mh3u-decomp) [![Functions](https://bytematch.dev/Cheeenxiii/mh3u-decomp.svg?mode=shield&label=Functions&measure=matched_functions)](https://bytematch.dev/Cheeenxiii/mh3u-decomp)

This is a decompilation of Monster Hunter 3 Ultimate (3DS).

It builds the following file:

* **code.bin** (USA) `sha1: fa3c347c61a61ed85a163d24192e822d9e73948a`

To set up the repository, see [INSTALL.md](INSTALL.md).

Functions are in one of three states:

* **matched**: the C compiles to the original bytes and is linked into `code.bin`;
* **equivalent**: in `src/nonmatching/`, does not compile to the same instructions yet but passed the
  equivalence test below;
* **untested**: in `src/nonmatching/`, a draft whose equivalence has not been checked.

The state of each function in `src/nonmatching/` is in `config/usa/nonmatching.tsv`. These functions are
built and compared (the fuzzy score) but not linked; `code.bin` uses the original code for them.

Equivalence is checked by randomised differential testing: the original code and the compiled C run in
an ARM CPU emulator on the same random inputs (registers, stack, a heap of pointers), with the calls to
other functions stubbed, and their results, calls and memory writes are compared. A second pass repeats
this with random global data. A function is equivalent when both passes find no difference. This is a
test, not a proof: random inputs can miss rare paths.

This is a work in progress, still at an early stage.

Progress is tracked on [ByteMatch](https://bytematch.dev/Cheeenxiii/mh3u-decomp). The fuzzy figure also counts the best unfinished
candidates, which are not in this repository.

The decompilation is AI-assisted.

Licensed under the [GPL-3.0](LICENSE). Third-party files: [notes/PROVENANCE.md](notes/PROVENANCE.md).
