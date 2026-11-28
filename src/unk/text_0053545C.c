#include "types.h"

s32 func_0057ab00(u32, s32);
u8 *func_0057ab4c(u32);

s32 func_0053545c(s32 arg0, s32 arg1) {
    u16 temp_r4;
    u8 temp_r0_2;
    u8 *temp_r0;

    temp_r0 = (u8 *)(arg0 + (arg1 * 4));
    if ((s32) (*(s16 *)(temp_r0 + 0x4D2)) > 0) {
        temp_r4 = *(u16 *)(temp_r0 + 0x4D0);
        if ((temp_r4 != 0) && (func_0057ab00(temp_r4, 8) != 0)) {
            temp_r0_2 = *func_0057ab4c(temp_r4);
            if ((temp_r0_2 != 1) && (temp_r0_2 != 4)) {
                return 1;
            }
        }
    }
    return 0;
}
