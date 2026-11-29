#include "types.h"

void func_0098cd14(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;
    

    
    temp_r1 = (*(s32 *)((u8 *)(((u8 *)((u8 *) (arg0 + 0x6800)))) + 0x3B4));
    if (arg1 != 0) {
        var_r1 = temp_r1 | 0x100000;
    } else {
        var_r1 = temp_r1 & ~0x100000;
    }
    (*(s32 *)((u8 *)(((u8 *)((u8 *) (arg0 + 0x6800)))) + 0x3B4)) = var_r1;
}

void func_0098cd34(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;
    

    
    temp_r1 = (*(s32 *)((u8 *)(((u8 *)((u8 *) (arg0 + 0x6800)))) + 0x3B4));
    if (arg1 != 0) {
        var_r1 = temp_r1 | 0x200000;
    } else {
        var_r1 = temp_r1 & ~0x200000;
    }
    (*(s32 *)((u8 *)(((u8 *)((u8 *) (arg0 + 0x6800)))) + 0x3B4)) = var_r1;
}
