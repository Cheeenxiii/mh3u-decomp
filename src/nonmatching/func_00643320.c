/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_00c42588[];

u8 *func_00643320(s32 arg0, u32 arg1, s32 arg2) {
    u8 var_r3;
    u8 **var_r0_2;
    u8 *var_r0;
    s32 temp;

    if (arg1 == 0xFF) {
        return NULL;
    }
    if (arg1 >= 0x1CU) {
        var_r3 = 0xFF;
    } else {
        var_r3 = data_00c42588[arg1];
        if (var_r3 == 0xFF) {
            var_r3 = arg1;
        }
    }
    if (var_r3 == arg1) {
        var_r0_2 = (u8 **)(arg0 + 0x2800 + 0x3B4);
    } else {
        var_r0_2 = (u8 **)(arg0 + 0x2800 + 0x3B8);
    }
    var_r0 = *var_r0_2;
    if (var_r0 != NULL) {
        temp = *((s32 *)(var_r0 + 4));
        var_r0 = *(u8 **)(temp + arg2 * 4 + 0x18);
    }
    return var_r0;
}
