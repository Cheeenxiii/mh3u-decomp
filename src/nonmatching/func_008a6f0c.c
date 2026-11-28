/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0010e8cc(s32, s32, s32);

s32 func_008a6f0c(s32 arg2, s32 arg3, s32 arg4) {
    s32 temp_ret;

    temp_ret = func_0010e8cc(1, 0, arg4);
    if (((temp_ret & arg2) | (SECOND_REG(temp_ret) & arg3)) != 0) {
        return 1;
    }
    return 0;
}
