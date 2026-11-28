/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_009852a8(s32, u8 *, s16 *, s32, s32);

s32 func_009873c8(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    s16 *var_r2;

    var_r2 = (*(s16 **)((u8 *)(arg1) + 8));
    if (*var_r2 == -1) {
        return 2;
    }
    if (arg4 == 0) {
        return func_009852a8(arg0, arg1, var_r2, arg2, arg3);
    }
    do {
        var_r2 += 0x28;
        if (*var_r2 == -1) {
            return 2;
        }
    } while (arg4 != 0);
    return func_009852a8(arg0, arg1, var_r2, arg2, arg3);
}
