/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 divide(u32, s32);

s32 func_002a331c(s32 arg0, u32 arg1, s32 *arg2, s32 *arg3) {
    s32 temp_r1;
    s32 temp_ret;

    *arg2 = -1;
    *arg3 = -1;
    if (arg1 < 0xAU) {
        temp_ret = divide(arg1, 5);
        *arg2 = temp_ret;
        temp_r1 = SECOND_REG(temp_ret);
        *arg3 = temp_r1;
        if (*(s32 *)((u8 *)(arg0 + (temp_r1 * 8) + (*arg2 * 4)) + 0x5C) >= 0) {
            return 1;
        }
    }
    return 0;
}
