/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

void func_00828828(s32, s32, s32, s32);
s32 func_00828e24(s32);
s32 func_0082fe88(s32, s32);
s32 func_0083336c(s32, s32);
s32 func_0083cbf4(s32);
s32 func_00844a40(s32, s32, s32, s32);
s32 updateInterpolate(s32);

void func_0071a944(s32 arg0) {
    u8 *temp_r4;
    u8 *temp_r0;
    u8 temp_r1;
    s32 var_r2;
    s32 var_r5;

    temp_r4 = (u8 *)(arg0 + 0x1800);
    temp_r0 = *(u8 **)(temp_r4 + 0x248);
    temp_r1 = *(u8 *)(temp_r0 + 5);
    if (temp_r1 == 0) {
        *(u8 *)(temp_r0 + 5) = 1;
        func_0082fe88(arg0, 2);
        func_00828828(arg0, 0x4E, 0xA, 0);
        if (*(u8 *)(*(u8 **)(temp_r4 + 0x248) + 3) != 0x10) {
            var_r2 = 5;
            var_r5 = 6;
        } else {
            var_r2 = 7;
            var_r5 = 8;
        }
        func_00844a40(arg0, 0, var_r2, 8);
        func_00844a40(arg0, 1, var_r5, 0x10);
        return;
    }
    if (temp_r1 == 1) {
        if (func_0083336c(arg0, 1) == 0) {
            updateInterpolate(arg0);
        }
        if (func_0083cbf4(arg0) != 0) {
            func_00828e24(arg0);
            return;
        }
    }
}
