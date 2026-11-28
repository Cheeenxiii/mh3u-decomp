#include "types.h"

s32 func_005a87e4(u8 *, s32);
s32 func_005a8c4c(u8 *, s32);
s32 func_005a912c(s32);

s32 func_005ab2fc(u8 *arg0, s32 arg1) {
    s32 var_r4;

    var_r4 = 0;
    if (((arg1 == 0) || (func_005a912c(arg1) != 0)) && ((*(s32 *)((u8 *)(arg0) + 0x3C)) != 0)) {
        if (func_005a8c4c(arg0, arg1) == 0) {
            var_r4 = 1;
        }
    } else {
        var_r4 = func_005a87e4(arg0, arg1);
    }
    return var_r4;
}
