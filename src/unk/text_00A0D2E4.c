#include "types.h"

void func_00a0d2e4(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg1) + 0x30));
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x1B0));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x1B4));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x1B8));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}
