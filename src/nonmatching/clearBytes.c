/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void clearBytes(u8 *arg0, s32 arg1, s32 arg2) {
    u32 var_r0;
    u32 temp_r2;
    u8 *base;

    base = *(u8 **)arg0;
    var_r0 = (u32)(arg1 - *(s32 *)(arg0 + 4)) >> 4;
    temp_r2 = arg2 + var_r0;
    if (temp_r2 > var_r0) {
        do {
            base[var_r0] = 0;
            var_r0 += 1;
        } while (temp_r2 > var_r0);
    }
}
