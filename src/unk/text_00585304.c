#include "types.h"

s32 func_00585304(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r0;

    var_r0 = arg0 + arg1;
    if (var_r0 < arg2) {
        var_r0 = arg2;
    }
    if (var_r0 > arg3) {
        var_r0 = arg3;
    }
    return var_r0;
}
