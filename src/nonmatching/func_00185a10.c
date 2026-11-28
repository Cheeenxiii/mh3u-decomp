/* Not matching yet: equivalent code, a few instructions differ. */
/* name: callVirtualMethod */
#include "types.h"

s32 func_00185a10(u8 *arg1, s32 arg2) {
    s32 (*var_r3)(s32 *, s32, s32);
    s32 *temp_r0_3;
    s32 temp_r0_2;
    s32 temp_r2;
    s32 temp_r4;
    u8 *temp_r0;

    temp_r2 = *(s32 *)arg1;
    if (temp_r2 == 0) {
        return 0;
    }
    temp_r0 = arg1 + (*(s32 *)(arg1 + 0x98)) * 0x30;
    var_r3 = *(s32 (**)(s32 *, s32, s32))(temp_r0 + 0xC);
    temp_r4 = *(s32 *)(temp_r0 + 0x10);
    if (var_r3 == NULL) {
        if ((temp_r4 & 1) == 0 || temp_r4 == 0) {
            return 0;
        }
    }
    temp_r0_2 = *(s32 *)(temp_r0 + 0x10);
    temp_r0_3 = (s32 *)(temp_r2 + (temp_r0_2 >> 1));
    if (temp_r0_2 & 1) {
        var_r3 = *(s32 (**)(s32 *, s32, s32))((u8 *)temp_r0_3 + (s32)var_r3);
    }
    if (var_r3(temp_r0_3, arg2, *(s32 *)(arg1 + 0xD4)) != 0) {
        return 1;
    }
    return 0;
}
