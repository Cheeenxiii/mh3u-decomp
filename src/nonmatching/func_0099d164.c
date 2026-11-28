/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0099a95c(s32, s32, s32, u8);

s32 func_0099d164(s32 arg0, s32 arg1, s32 arg2) {
    u32 var_r4;

    for (var_r4 = 0; var_r4 < 0x18U; var_r4++) {
        if (func_0099a95c(arg0, arg1, arg2, var_r4) != 0) {
            return 1;
        }
    }
    return 0;
}
