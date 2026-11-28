/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001056f0(s32, s32);

u32 findItem_00a2d874(u8 *arg1, s32 arg2) {
    u32 var_r4;
    s32 *ptr;

    var_r4 = 0;
    if (*(u32 *)(arg1 + 4) > 0U) {
        ptr = *(s32 **)(arg1 + 8);
        do {
            if (func_001056f0(ptr[var_r4 * 0xE], arg2) == 0) {
                return var_r4;
            }
            var_r4 += 1;
        } while (*(u32 *)(arg1 + 4) > var_r4);
    }
    return 0U;
}
