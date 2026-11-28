/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 initStatusData(u8 *, s32, s32, s32, s32);
s32 func_00828560(s32);

void func_002576b4(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = *(s32 *)(arg0 + 0x14);
    temp_r4 = temp_r0 + 0x1D8;
    if (temp_r0 != 0 && temp_r4 != 0) {
        if (func_00828560(arg1) != 0) {
            initStatusData(arg0, temp_r4 + 0x680, arg3, arg2, 0);
        }
    }
}
