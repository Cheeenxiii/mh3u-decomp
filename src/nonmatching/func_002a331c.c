#include "types.h"

s32 func_002a331c(s32 arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    *arg2 = -1;
    *arg3 = -1;
    if ((u32)arg1 < 0xAU) {
        *arg2 = arg1 / 5;
        *arg3 = arg1 % 5;
        if (*(s32 *)((u8 *)(arg0 + (*arg3 * 8) + (*arg2 * 4)) + 0x5C) >= 0) {
            return 1;
        }
    }
    return 0;
}
