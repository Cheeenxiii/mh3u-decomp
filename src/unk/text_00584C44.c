#include "types.h"

f32 wrapAngle(f32 farg0, f32 farg1, f32 farg2, f32 farg3) {
    f32 var_s0;

    var_s0 = farg0 + farg1;
    if (var_s0 < farg2) {
        do {
            var_s0 = farg3 - (farg2 - var_s0);
        } while (var_s0 < farg2);
    }
    if (var_s0 > farg3) {
        do {
            var_s0 = (var_s0 - farg3) + farg2;
        } while (var_s0 > farg3);
    }
    return var_s0;
}

void func_00584c8c(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    var_r0 = arg0 + arg1;
    if (var_r0 < arg2) {
        do {
            var_r0 = (arg3 - (arg2 - var_r0)) + 1;
        } while (var_r0 < arg2);
    }
    if (var_r0 > arg3) {
        do {
            var_r0 = ((var_r0 - arg3) + arg2) - 1;
        } while (var_r0 > arg3);
    }
}
