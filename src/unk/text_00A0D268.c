#include "types.h"

s32 func_00a0d268(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x38));
}

void func_00a0d270(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg1) + 0x30));
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x50));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x54));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x58));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}

void func_00a0d29c(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg1) + 0x30));
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x60));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x64));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x68));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}
