/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isHitRay(s32, s32, s32, s32);
s32 func_00a02020(u8 *, u32);

s32 checkAnyMatch(s32 arg0, u8 *arg2, s32 arg3) {
    s32 temp_r0_2;
    s32 var_r5;
    u32 temp_r0;
    u32 var_r4;

    var_r5 = 0;
    temp_r0 = (*(u32 *)((u8 *)(arg2) + 0x2C));
    var_r4 = 0;
    if ((s64) temp_r0 > 0) {
        do {
            temp_r0_2 = isHitRay(arg0, arg3, func_00a02020(arg2, var_r4), 0);
            var_r4 += 1;
            var_r5 |= temp_r0_2;
        } while (temp_r0 > var_r4);
    }
    return var_r5;
}
