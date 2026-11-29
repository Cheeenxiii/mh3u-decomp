#include "types.h"

void func_00a0d330(u8 *arg0, f32 farg0) {
    f32 var_s0;
    u8 *temp_r0;

    var_s0 = farg0;
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    if (((*(f32 *)((u8 *)(temp_r0) + 0x1C0)) >= var_s0)) { } else {
        var_s0 = 0.0f;
    }
    (*(f32 *)((u8 *)(temp_r0) + 0x1C4)) = var_s0;
}

void func_00a0d350(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    temp_r0_2 = temp_r0 + 0x1B0;
    (*(s32 *)((u8 *)(temp_r0) + 0x1B0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0));
    (*(s32 *)((u8 *)(temp_r0_2) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 4));
    (*(s32 *)((u8 *)(temp_r0_2) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 8));
    (*(f32 *)((u8 *)(temp_r0_2) + 0xC)) = 0.0f;
}
