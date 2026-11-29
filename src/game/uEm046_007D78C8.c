#include "types.h"
#include "ptr.h"

void func_007d78c8(u8 *self) {
    u8 *temp_r0;

    temp_r0 = self + 0x1000 + 0xE70;
    LD(s8, temp_r0, 0x74) = 0;
    LD(s8, temp_r0, 0x75) = 0;
    LD(s8, temp_r0, 0x76) = 0;
    LD(f32, temp_r0, 0x4C) = 0.0f;
    LD(f32, temp_r0, 0x50) = 0.0f;
    LD(f32, temp_r0, 0x54) = 0.0f;
    LD(f32, temp_r0, 0x58) = 0.0f;
    LD(f32, temp_r0, 0x5C) = 0.0f;
    LD(s32, temp_r0, 0x30) = -1;
    LD(s8, temp_r0, 0x77) = 0;
}
