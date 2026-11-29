#include "types.h"
#include "ptr.h"

void func_0063bc74(u8 *self) {
    s32 temp_r1;
    

    temp_r1 = LD(s32, self, 0x22C);
    if (temp_r1 != 0) {
        
        LD(s32, self, 0x22C) = 0;
        LD(s32, (u8 *)(self + 0x22C), 4) = temp_r1;
        LD(s32, ((u8 *)(self + 0x22C)) + 4, 4) = 0;
    }
}
