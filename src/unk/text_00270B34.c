#include "types.h"

void func_00270b34(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    temp_r0_2 = temp_r0 + 0x50;
    (*(s32 *)((u8 *)(temp_r0) + 0x50)) = (s32) (*(s32 *)((u8 *)(arg1) + 0));
    (*(s32 *)((u8 *)(temp_r0_2) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 4));
    (*(s32 *)((u8 *)(temp_r0_2) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 8));
    (*(f32 *)((u8 *)(temp_r0_2) + 0xC)) = 0.0f;
}

void func_00270b60(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    temp_r0_2 = temp_r0 + 0x60;
    (*(s32 *)((u8 *)(temp_r0) + 0x60)) = (s32) (*(s32 *)((u8 *)(arg1) + 0));
    (*(s32 *)((u8 *)(temp_r0_2) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 4));
    (*(s32 *)((u8 *)(temp_r0_2) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 8));
    (*(f32 *)((u8 *)(temp_r0_2) + 0xC)) = 0.0f;
}

void func_00270b8c(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x30));
    temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 0x1CC));
    if (arg1 != 0) {
        var_r1 = temp_r1 & ~4;
    } else {
        var_r1 = temp_r1 | 4;
    }
    (*(s32 *)((u8 *)(temp_r0) + 0x1CC)) = var_r1;
}

void func_00270ba8(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x40)) = (s32) ((0x3C000000 & (arg1 << 0x1A)) | ((*(s32 *)((u8 *)(arg0) + 0x40)) & ~0x3C000000));
}

void func_00270bc4(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x40)) = (s32) ((0xFFFF & (arg1 << 5)) | ((*(s32 *)((u8 *)(arg0) + 0x40)) & ~0xF000 & ~0xFE0));
}
