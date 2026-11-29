/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isFlagEnabled */
#include "types.h"

s32 func_00633c00(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r3;
    u32 temp_r0_2;
    u32 temp_r2;
    u32 temp_r3_2;
    u32 var_ip;
    u32 var_r1;
    u32 var_r1_2;
    u32 var_r3;

    temp_r0 = (u8 *)arg0 + 0xAC00;
    if (arg1 != 3) {
        if (arg1 < 2) {
            temp_r3 = *(void **)(temp_r0 + 0x398);
            temp_r0_2 = *(u32 *)(temp_r3 + ((arg1 * 8) + 0x88));
            if (arg2 != 0) {
                var_r1 = *(u32 *)(temp_r3 + ((arg1 * 4) + 0x1D4));
            } else {
                var_r1 = temp_r0_2;
            }
            if (((temp_r0_2 & 8) != 0) && ((temp_r0_2 & 0x40) == 0) && ((var_r1 & 0x20) != 0)) {
                return 1;
            }
            return 0;
        }
        return 0;
    }

    temp_r0_3 = *(void **)(temp_r0 + 0x398);
    var_r1_2 = 0;
    temp_r3_2 = *(u32 *)(temp_r0_3 + 0x88);
    if (arg2 != 0) {
        var_ip = *(u32 *)(temp_r0_3 + 0x1D4);
    } else {
        var_ip = temp_r3_2;
    }
    if ((temp_r3_2 == 0) || (((temp_r3_2 & 8) != 0) && ((var_ip & 0x20) != 0))) {
        var_r1_2 = 1;
    }

    temp_r2 = *(u32 *)(temp_r0_3 + 0x90);
    if (arg2 != 0) {
        var_r3 = *(u32 *)(temp_r0_3 + 0x1D8);
    } else {
        var_r3 = temp_r2;
    }
    if ((temp_r2 == 0) || (((temp_r2 & 8) != 0) && ((var_r3 & 0x20) != 0))) {
        var_r1_2 = var_r1_2 + 1;
    }

    if (1 < var_r1_2) {
        return 1;
    }
    return 0;
}
