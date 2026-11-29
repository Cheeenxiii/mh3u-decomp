/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 calcTextLength(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_0084d31c(s32 arg0, s32 arg1);
s32 func_0084f270(s32 arg0, s32 *arg1, s32 arg2, u16 *arg3) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0_2 = calcTextLength(arg0, *arg1, arg2, 0);
    *arg3 += temp_r0_2;
    temp_r0_3 = temp_r0_2 + *arg1;
    *arg1 = temp_r0_3;
    temp_r0 = func_0084d31c((s32) (LD(u8, temp_r0_3, 0)), (s32) (LD(u8, temp_r0_3, 1))) + 1;
    *arg3 += temp_r0;
    return temp_r0;
}
