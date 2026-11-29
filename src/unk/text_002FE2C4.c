#include "types.h"

u8 * findEntryIndex_00a2dd74(u8 *self, s32 arg1);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void func_002fe2c4(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (((*(s32 *)((u8 *)(arg0) + 4)) & ~0x03000000 & ~0xFF0000) | 0x10000);
    (*(s32 *)((u8 *)(arg0) + 0x15C)) = 0x1B000;
    updateState_0054937c(arg0, 0.0f);
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) ((*(s32 *)((u8 *)(arg0) + 4)) & ~0x4000);
    (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x70))(arg0, 1);
    (*(u8 **)((u8 *)(arg0) + 0x208)) = findEntryIndex_00a2dd74(arg0, 2);
}
