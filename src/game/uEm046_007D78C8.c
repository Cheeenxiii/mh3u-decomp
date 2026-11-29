#include "types.h"

void func_007d78c8(u8 *self) {
    u8 *temp_r0;

    temp_r0 = self + 0x1000 + 0xE70;
    (*(s8 *)((u8 *)(temp_r0) + 0x74)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x75)) = 0;
    (*(s8 *)((u8 *)(temp_r0) + 0x76)) = 0;
    (*(f32 *)((u8 *)(temp_r0) + 0x4C)) = 0.0f;
    (*(f32 *)((u8 *)(temp_r0) + 0x50)) = 0.0f;
    (*(f32 *)((u8 *)(temp_r0) + 0x54)) = 0.0f;
    (*(f32 *)((u8 *)(temp_r0) + 0x58)) = 0.0f;
    (*(f32 *)((u8 *)(temp_r0) + 0x5C)) = 0.0f;
    (*(s32 *)((u8 *)(temp_r0) + 0x30)) = -1;
    (*(s8 *)((u8 *)(temp_r0) + 0x77)) = 0;
}
