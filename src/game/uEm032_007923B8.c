#include "types.h"

u8 func_007923b8(u8 *self, s32 arg1) {
    
    u8 *temp_r0_2;

    
    temp_r0_2 = ((u8 *)(self + 0x1000)) + 0xE70;
    switch (arg1) {
    case 0:
        return (*(u8 *)((u8 *)(((u8 *)(self + 0x1000))) + 0xE70));
    case 1:
        return (*(u8 *)((u8 *)(temp_r0_2) + 0x1A));
    case 2:
        return (*(u8 *)((u8 *)(temp_r0_2) + 1));
    default:
        return 0U;
    }
}
