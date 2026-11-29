# Portability conventions

The sources should also compile for other targets, including 64-bit hosts where the game's memory
remains a 32-bit space: there, a pointer stored in memory is 4 bytes, and a vtable entry or a
function pointer in data is a game address, not a host one. `include/ptr.h` gives the spellings below. With
armcc they expand to the plain C on the right and produce the same code, so matching is unaffected.

| Write | Instead of | For |
|---|---|---|
| `P(cFoo) mpFoo;` | `cFoo *mpFoo;` | a pointer stored in memory: struct field, global, array element |
| `FPTR(FnUpdate) mpUpdate;` | `void (*mpUpdate)(void *);` | a function pointer stored in memory, from a function typedef |
| `CALL_FPTR(p->mpUpdate)(p)` | `p->mpUpdate(p)` | calling it |
| `VCALL(self, 13, FnDraw)(self, ctx)` | `(*(FnDraw **)(*(u8 **)self + 0x34))(self, ctx)` | a virtual call, slot number = byte offset / 4 |
| `LD(s32, p, 0x1C)` / `LDP(cFoo, p, 0x20)` | `*(s32 *)((u8 *)p + 0x1C)` / `*(cFoo **)((u8 *)p + 0x20)` | a field whose layout is not in a header yet |
| `ASSERT_SIZE(cFoo, 0x968);` `ASSERT_OFFSET(cFoo, mBar, 0x220);` | | after a struct, with the sizes from the class tables |

Pointers held in locals and parameters stay plain C pointers.

Other rules:

- Reach globals through their symbol only, never through a fixed address.
- Keep armcc keywords (`__weak`, `__packed`, `__value_in_regs`, `__forceinline`) as they are. Other
  builds define them away.
- Declare a function once, in a shared header, not with a local prototype in each file that calls it.
- Prefer a typed struct field (`self->mpWork`) to `LD`/`LDP` once the layout is known.

Existing files are converted progressively. Every conversion keeps `build/usa/code.bin: OK`.
