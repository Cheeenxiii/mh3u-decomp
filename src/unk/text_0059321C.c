#include "types.h"

s16 func_0059321c(s32 arg0, s32 arg1, s32 arg2) {
    s16 var_r0;

    if (arg2 == 0) {
        return 1;
    }
    var_r0 = (s16) (arg1 / arg2);
    if ((arg1 % arg2) != 0) {
        var_r0 = (s16) (var_r0 + 1);
    }
    return var_r0;
}
