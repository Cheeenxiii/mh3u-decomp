#include "types.h"
#include "ptr.h"

void func_006fa514(u8 *self) {
    
    u8 *temp_r0_2;

    
    temp_r0_2 = ((u8 *)(self + 0x1C00)) + 0x26C;
    LD(s8, (u8 *)(self + 0x1C00), 0x26C) = 0;
    LD(f32, temp_r0_2, 4) = 0.0f;
    LD(f32, temp_r0_2, 8) = 0.0f;
    LD(s8, temp_r0_2, 0xC) = 0;
    LD(s8, temp_r0_2, 0xD) = 0;
    LD(s8, temp_r0_2, 0xF) = 0;
}
