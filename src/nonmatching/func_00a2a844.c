/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a44234(s32, s32);

s32 func_00a2a844(s32 arg0, s32 arg1, s32 *arg2, u32 arg3) {
    s32 result;

    result = 0;
    if (arg3 >= 6U) {
        func_00a44234(arg1, arg0 + 4);
        result = 1;
        if (arg2 != NULL) {
            *arg2 = 6;
        }
    }
    return result;
}
