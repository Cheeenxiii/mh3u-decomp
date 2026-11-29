#include "types.h"

void func_0098e020(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;
    

    
    temp_r1 = (*(s32 *)((u8 *)(((u8 *)((u8 *) (arg0 + 0x6800)))) + 0x3B4));
    if (arg1 != 0) {
        var_r1 = temp_r1 | 4;
    } else {
        var_r1 = temp_r1 & ~4;
    }
    (*(s32 *)((u8 *)(((u8 *)((u8 *) (arg0 + 0x6800)))) + 0x3B4)) = var_r1;
}

void func_0098e040(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    *(s32 *)(arg0 + 0x890C) = arg1;
    temp_r0 = arg0 + 0x6BB4;
    *(s32 *)temp_r0 |= 0x10000000;
}
