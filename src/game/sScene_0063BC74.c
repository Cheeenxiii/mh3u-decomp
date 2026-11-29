#include "types.h"

void func_0063bc74(u8 *self) {
    s32 temp_r1;
    

    temp_r1 = (*(s32 *)((u8 *)(self) + 0x22C));
    if (temp_r1 != 0) {
        
        (*(s32 *)((u8 *)(self) + 0x22C)) = 0;
        (*(s32 *)((u8 *)(((u8 *)(self + 0x22C))) + 4)) = temp_r1;
        (*(s32 *)((u8 *)((((u8 *)(self + 0x22C)) + 4)) + 4)) = 0;
    }
}
