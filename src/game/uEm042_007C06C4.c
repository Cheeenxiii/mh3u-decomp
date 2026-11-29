#include "types.h"
#include "ptr.h"

void func_007c06c4(u8 *self) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = self + 0x1000;
    temp_r0_2 = temp_r0 + 0xE70;
    LD(s8, temp_r0, 0xE70) = 0;
    LD(s8, temp_r0_2, 1) = 0;
    LD(s8, temp_r0_2, 2) = 0;
    LD(s8, temp_r0_2, 3) = 0;
    LD(s8, temp_r0_2, 4) = 0;
    LD(s16, temp_r0_2, 6) = 0;
    LD(f32, temp_r0_2, 8) = 0.0f;
    LD(s16, temp_r0_2, 0xC) = 0;
    LD(s8, temp_r0_2, 0x20) = 0;
    LD(s8, temp_r0_2, 0x21) = 0;
    LD(s8, temp_r0_2, 0x22) = 0;
    LD(s8, temp_r0_2, 0x23) = 0;
    LD(f32, temp_r0_2, 0x24) = 0.0f;
    LD(s8, temp_r0_2, 0x28) = 0;
    LD(f32, temp_r0_2, 0x30) = 0.0f;
    LD(s8, temp_r0_2, 0x58) = 0;
    LD(s8, temp_r0_2, 0x7C) = 0;
    LD(s8, temp_r0_2, 0x7D) = 0;
    LD(s8, temp_r0_2, 0x7E) = 0;
    LD(s8, temp_r0_2, 0x7F) = 0;
    LD(s32, temp_r0_2, 0x80) = -1;
}
