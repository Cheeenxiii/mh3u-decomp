/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void resetState_00951074(u8 *arg0);
s32 func_0051ba2c(u8 *arg0, s32 arg1) {
    s32 temp_r0_2;
    s32 var_r0;
    s32 var_r0_2;
    u8 *temp_r0;

    temp_r0 = LDP(u8, arg0, 4);
    if (temp_r0 == NULL) {
        var_r0 = 1;

        return var_r0;
    }
    if ((LD(s32, arg0, 0x13C) & 0x21) || (LD(s32, temp_r0, 0xB4) & 0x80000000 & 0x80000000)) {
        var_r0 = 4;
        return var_r0;
    }
    resetState_00951074(temp_r0);
    temp_r0_2 = (LD(s32, arg0, 0x13C) | 0x20) & ~1;
    LD(s32, arg0, 0x13C) = temp_r0_2;
    if (arg1 != 0) {
        var_r0_2 = temp_r0_2 | 0x1000;
    } else {
        var_r0_2 = temp_r0_2 & ~0x1000;
    }
    LD(s32, arg0, 0x13C) = var_r0_2;
    LD(s32, arg0, 0x134) = 0;
    return 0;
}
