#include "types.h"
#include "ptr.h"

void func_0075c3c8(s32 arg0) {
    
    u8 *temp_r0_2;

    
    temp_r0_2 = ((u8 *)((u8 *) (arg0 + 0x1C00))) + 0x26C;
    LD(s8, temp_r0_2, 1) = 0;
    LD(s8, (u8 *)((u8 *) (arg0 + 0x1C00)), 0x26C) = 0;
    LD(s8, temp_r0_2, 4) = 0;
    LD(s8, temp_r0_2, 2) = 0;
    LD(s8, temp_r0_2, 3) = 0;
    LD(s8, temp_r0_2, 5) = 0;
}
