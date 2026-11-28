/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008b075c(s32, s32);
s32 func_008d60ac(s32);

s32 func_00833e54(s32 arg1) {
    s32 var_r0;

    if ((func_008b075c(arg1, 0xCF) != 0) || (var_r0 = func_008d60ac(arg1), (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}
