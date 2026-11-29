#include "types.h"

u32 func_00989c48(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x6C30)) != 0) {
        return (u32) ((*(s32 *)((u8 *)((arg0 + 0x6000)) + 0xBB0)) & 8) >> 3;
    }
    return 0U;
}

void func_00989c74(s32 arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;
    

    
    temp_r1 = (*(s32 *)((u8 *)(((u8 *)((u8 *) (arg0 + 0x6800)))) + 0x3B4));
    if (arg1 != 0) {
        var_r1 = temp_r1 | 0x200;
    } else {
        var_r1 = temp_r1 & ~0x200;
    }
    (*(s32 *)((u8 *)(((u8 *)((u8 *) (arg0 + 0x6800)))) + 0x3B4)) = var_r1;
}
