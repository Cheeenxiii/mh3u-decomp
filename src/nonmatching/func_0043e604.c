/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00beb900;

s8 func_0043e604(u32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s8 var_r0;
    u8 *temp_r0_2;

    if (arg0 < 0x1CU) {
        temp_r0 = ((s32 *)&data_00beb900)[arg0];
        if (temp_r0 != 0) {
            temp_r0_2 = (u8 *)temp_r0 + (arg1 * 2);
            if (arg2 == 0) {
                var_r0 = (*(s8 *)((u8 *)(temp_r0_2) + 0));
            } else {
                var_r0 = (*(s8 *)((u8 *)(temp_r0_2) + 1));
            }
            return var_r0;
        }
    }
    return -1;
}
