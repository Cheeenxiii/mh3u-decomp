#include "types.h"
#include "ptr.h"

void func_00803db8(u8 *self) {
    
    u8 *temp_r0_2;

    
    temp_r0_2 = ((u8 *)(self + 0x1C00)) + 0x378;
    LD(s8, (u8 *)(self + 0x1C00), 0x378) = 0;
    LD(f32, temp_r0_2, 4) = 0.0f;
    LD(f32, temp_r0_2, 8) = 0.0f;
    LD(f32, temp_r0_2, 0xC) = 0.0f;
    LD(f32, temp_r0_2, 0x10) = 0.0f;
    LD(f32, temp_r0_2, 0x14) = 0.0f;
    LD(f32, temp_r0_2, 0x18) = 0.0f;
    LD(f32, temp_r0_2, 0x1C) = 0.0f;
    LD(f32, temp_r0_2 + 0x1C, 4) = 1.0f;
    LD(f32, temp_r0_2, 0x24) = 0.0f;
    LD(f32, temp_r0_2, 0x28) = 0.0f;
    LD(s32, temp_r0_2, 0x2C) = -1;
}
