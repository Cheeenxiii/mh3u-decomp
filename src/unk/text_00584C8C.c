#include "types.h"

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
