/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0024c55c(s32 arg0, s32 arg1) {
    s32 var_r0;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r0 = (u8 *)arg0 + (arg1 * 0x9D0);
    if ((s32) (*(s8 *)(temp_r0 + 0x4E)) >= 4) {
        temp_r1 = *(u8 *)(temp_r0 + 0x4F);
        var_r0 = 0;
        if (temp_r1 & 1) {
            var_r0 = 1;
        }
        if (temp_r1 & 2) {
            var_r0 += 1;
        }
        if (temp_r1 & 4) {
            var_r0 += 1;
        }
        if (temp_r1 & 8) {
            var_r0 += 1;
        }
    } else {
        var_r0 = 0;
    }
    return var_r0;
}
