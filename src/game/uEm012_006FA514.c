#include "types.h"

void func_006fa514(u8 *self) {
    
    u8 *temp_r0_2;

    
    temp_r0_2 = ((u8 *)(self + 0x1C00)) + 0x26C;
    (*(s8 *)((u8 *)(((u8 *)(self + 0x1C00))) + 0x26C)) = 0;
    (*(f32 *)((u8 *)(temp_r0_2) + 4)) = 0.0f;
    (*(f32 *)((u8 *)(temp_r0_2) + 8)) = 0.0f;
    (*(s8 *)((u8 *)(temp_r0_2) + 0xC)) = 0;
    (*(s8 *)((u8 *)(temp_r0_2) + 0xD)) = 0;
    (*(s8 *)((u8 *)(temp_r0_2) + 0xF)) = 0;
}
