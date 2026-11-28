/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0095777c(s32, u8 *, s32, s32, s32, s32, s32);
extern s32 data_00c40648;

s32 func_00830f28(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spC;
    s32 var_r0;
    s32 temp;

    spC = 0;
    temp = arg3;
    var_r0 = func_0095777c(data_00c40648, arg0, arg2, (*(s32 *)((u8 *)(arg0) + 0x1A48)) + 0x140, arg1, 0, 0);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
