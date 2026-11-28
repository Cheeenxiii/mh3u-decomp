/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001056f0(s32, s32);

s32 findItem_00a2d810(u8 *arg1, s32 arg2) {
    u32 var_r4;

    var_r4 = 0;
    if (*(u32 *)(arg1 + 4) != 0U) {
        do {
            if (func_001056f0(*(s32 *)(*(u32 *)(arg1 + 8) + var_r4 * 0x38), arg2) != 0) {
                var_r4 += 1;
                if (*(u32 *)(arg1 + 4) <= var_r4) {
                    return 0;
                }
            } else {
                return *(u32 *)(arg1 + 8) + var_r4 * 0x38;
            }
        } while (1);
    }
    return 0;
}
