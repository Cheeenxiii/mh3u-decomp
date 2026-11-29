/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003e522c(s32, s32);
s32 func_00a2dd50(u8 *, s32, s32);
s32 updateState_0054937c();

void uIDLobbyShoTrade1_vf58(u8 *arg0) {
    s32 temp_r0;
    u8 *var_r0;

    updateState_0054937c();
    temp_r0 = func_00a2dd50(arg0, 0x4C, 1);
    if (temp_r0 != 0) {
        (*(s32 *)((u8 *)(arg0) + 0x1E8)) = func_003e522c(temp_r0, 0x13D);
    }
    var_r0 = (*(void **)((u8 *)(arg0) + 0xF8));
    if (var_r0 != NULL) {
        var_r0 = (*(void **)((u8 *)(var_r0) + 8));
    }
    (*(void **)((u8 *)(arg0) + 0x194)) = var_r0;
}
