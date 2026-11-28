/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0088bc4c(s32, s32 *, s32, s32, s32, s32);
s32 func_0088e740(s32 *, s32, s32);
extern s32 data_00beb6d0;

void func_0083b3c4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp8;
    s32 var_r3;
    s32 var_r5;

    if (arg3 < 0) {
        var_r3 = 0;
    } else {
        var_r3 = arg3;
    }
    var_r5 = var_r3;
    func_0088e740(&sp8, data_00beb6d0, (*(u8 *)(arg0 + 0xD62)) + 0x3F);
    func_0088bc4c(data_00beb6d0, &sp8, arg1, var_r5, arg2, 0);
}
