#include "types.h"

u8 func_002565a8(u8 *arg0) {
    s32 temp_r0;
    u8 var_r0;
    u8 *temp_r0_2;

    temp_r0 = *(s32 *)(arg0 + 0x14);
    if (temp_r0 != 0) {
        temp_r0_2 = (u8 *)temp_r0 + 0x1D8;
        if (temp_r0_2 != NULL) {
            var_r0 = *(u8 *)(temp_r0_2 + 0x3B0);
            if (var_r0 == 1) {
                return var_r0;
            }
        }
    }
    return 0;
}
