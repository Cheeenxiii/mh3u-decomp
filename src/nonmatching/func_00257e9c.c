/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 initStatusData(u8 *, s32, s32, s32, f32);
s32 func_00828560(s32);

void func_00257e9c(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (temp_r0 != 0) {
        temp_r0_2 = temp_r0 + 0x1D8;
        if (temp_r0_2 != 0) {
            if (func_00828560(arg1) != 0) {
                initStatusData(arg0, temp_r0_2 + 0x680, arg3, arg2, arg4);
            }
        }
    }
}
