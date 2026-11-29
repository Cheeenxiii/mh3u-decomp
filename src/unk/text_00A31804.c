#include "types.h"

f32 func_00a31804(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0xC));
}

f32 func_00a3180c(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 8));
}

void func_00a31814(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r1;

    temp_r1 = (u8 *) (arg1 + (arg2 * 0x10));
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x10));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x14));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(temp_r1) + 0x18));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}
