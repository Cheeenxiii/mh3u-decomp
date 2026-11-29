#include "types.h"

s64 updateState_0054937c(u8 *arg0, f32 farg0);
void uIDDLContents_startLoad(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (((*(s32 *)((u8 *)(arg0) + 4)) & ~0x03000000 & ~0xFF0000) | 0x20000);
    (*(s32 *)((u8 *)(arg0) + 0x15C)) = 0x1000;
    updateState_0054937c(arg0, 0.0f);
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) & ~0x4000);
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 1);
}
