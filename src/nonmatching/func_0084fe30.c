/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0084fe30(s32 arg0, u32 arg1, s32 arg2) {
    s32 temp_r0_2;
    s32 temp_r3;
    s32 temp_r4;
    s32 var_r1;
    u8 *temp_r0;

    if (arg1 >= 2U) {
        return;
    }
    temp_r0 = (u8 *)arg0 + 0x1800;
    temp_r4 = *(s32 *)(temp_r0 + 0x248);
    temp_r3 = (arg1 * 4) + 0x2D8;
    var_r1 = *(s32 *)(temp_r4 + temp_r3) + arg2;
    *(s32 *)(temp_r4 + temp_r3) = var_r1;
    if (var_r1 > 0x4E20) {
        *(s32 *)(temp_r4 + temp_r3) = 0x4E20;
        return;
    }
    if (var_r1 < 0) {
        var_r1 = 0;
    }
    *(s32 *)(temp_r4 + temp_r3) = var_r1;
}
