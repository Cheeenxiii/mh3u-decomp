/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e7c1c(s32, s32, s32);
s32 func_005378bc(s32, s32);
s32 func_0053791c();

s32 func_0093b4f8(u8 *arg0) {
    s32 var_r5;

    if (((*(s32 *)((u8 *)(arg0) + 8)) != 0) && ((*(u8 *)((u8 *)(arg0) + 4)) != 0)) {
        var_r5 = 0;
        if ((func_0053791c() != 0) && (func_005378bc((*(s32 *)((u8 *)(arg0) + 8)), 1) != 0) && (func_004e7c1c((*(s32 *)((u8 *)(arg0) + 8)), 1, 0) == 3)) {
            var_r5 = 1;
        }
        return var_r5;
    }
    return 0;
}
