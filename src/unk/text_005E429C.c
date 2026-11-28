#include "types.h"

s32 isValidItemId(s32, s32);

s32 func_005e429c(s32 arg0) {
    s32 var_r0;

    var_r0 = isValidItemId(arg0, 5);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
