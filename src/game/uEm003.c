#include "types.h"

s32 func_0069e750();
s32 func_008586ec(s32, s32, s32);

u8 func_0069ec38(s32 arg0) {
    u8 var_r0;

    if (((func_0069e750() == 0) && (func_008586ec(arg0, 1, 9) == 0) && (func_008586ec(arg0, 1, 0x13) == 0) && (func_008586ec(arg0, 1, 0x14) == 0) && (func_008586ec(arg0, 1, 0x26) == 0)) || (var_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xE1)), (var_r0 != 1))) {
        var_r0 = 0;
    }
    return var_r0;
}
