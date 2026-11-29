#include "types.h"

void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void func_00471d90(u8 *arg0) {
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x2D0));
    (*(s32 *)((u8 *)(temp_r0) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x70)) | 1);
    uIDCockpitItem_setId((*(u8 **)((u8 *)(arg0) + 0x2D4)), 0xF, 1);
    updateState_0054937c(arg0, 0.0f);
}
