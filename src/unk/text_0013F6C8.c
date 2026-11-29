#include "types.h"

s32 func_0013f6c8(u8 *arg0, u32 arg1) {
    s32 var_hi;
    u32 temp_r2;

    temp_r2 = (*(u32 *)((u8 *)(arg0) + 0x18));
    var_hi = temp_r2 > 0U;
    if (temp_r2 != 0) {
        var_hi = (u32) (*(u32 *)((u8 *)(arg0) + 0x14)) > arg1;
    }
    if (var_hi) {
        return *(s32 *)(temp_r2 + (arg1 * 4));
    }
    return 0;
}

void func_0013f6e4(u8 *arg0, s32 arg1, u32 arg2) {
    s32 var_hi;
    u32 temp_r3;

    temp_r3 = (*(u32 *)((u8 *)(arg0) + 0x18));
    var_hi = temp_r3 > 0U;
    if (temp_r3 != 0) {
        var_hi = (u32) (*(u32 *)((u8 *)(arg0) + 0x14)) > arg2;
    }
    if (var_hi) {
        *(s32 *)(temp_r3 + (arg2 * 4)) = arg1;
    }
}
