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
