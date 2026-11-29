#include "types.h"

s64 func_008fcf60(u8 *arg0, s32 arg1, s32 arg2);
void uPlayer_calcMorphWeight(s32 arg0, s32 arg1, s32 arg2);
void func_0090820c(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r1;
    u32 temp_r0;

    temp_r0 = (u32) func_008fcf60(arg0, arg1, arg2);
    if (temp_r0 >= 0x28U) {
        var_r1 = -0x168;
    } else if (temp_r0 >= 0xFU) {
        var_r1 = -0xC8;
    } else {
        var_r1 = -0x96;
    }
    uPlayer_calcMorphWeight((s32) arg0, var_r1, 1);
}
