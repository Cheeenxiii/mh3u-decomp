/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 readBits(s32, s32, s32, s32);

void func_0012147c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_sl;
    s32 temp_r3;
    s32 temp_r2;
    s32 temp_r6;

    temp_sl = CLZ(arg3);
    temp_r3 = arg3 << temp_sl;
    temp_r6 = temp_r3 >> (32 - temp_sl);
    if (temp_r6 & 1) {
        temp_r6 = -temp_r6;
    }
    temp_r6 >>= 1;
    temp_r3 = temp_r3 << temp_sl;
    temp_r2 = arg2 - (temp_sl * 2) - 1;
    if (temp_r2 >= 0) {
        return;
    }
    readBits(arg0, arg1, temp_r2, temp_r3);
}
