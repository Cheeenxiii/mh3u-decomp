#include "types.h"

void func_0098d33c(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;
    

    
    temp_r1 = (*(s32 *)((u8 *)(((u8 *)((u8 *) (arg0 + 0x6800)))) + 0x3B4));
    if (arg1 != 0) {
        var_r1 = temp_r1 | 0x100;
    } else {
        var_r1 = temp_r1 & ~0x100;
    }
    (*(s32 *)((u8 *)(((u8 *)((u8 *) (arg0 + 0x6800)))) + 0x3B4)) = var_r1;
}

void func_0098d35c(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;
    s32 temp_r2;
    s32 var_r1;

    temp_r0 = (u8 *)arg0 + 0x6800;
    temp_r0 = temp_r0 + 0x3B4;
    temp_r2 = *(s32 *)temp_r0;
    if (arg2 != 0) {
        var_r1 = arg1 | temp_r2;
    } else {
        var_r1 = temp_r2 & ~arg1;
    }
    *(s32 *)temp_r0 = var_r1;
}
