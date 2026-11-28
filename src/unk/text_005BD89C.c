#include "types.h"

u8 *func_005bd89c(s32 arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r1;
    s32 temp_r1_2;

    temp_r0 = (u8 *)(arg0 + (arg1 * 4));
    temp_r1 = *(u8 **)(temp_r0 + 0x14);
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(s32 *)(temp_r1 + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            *(u8 **)(temp_r0 + 0x14) = NULL;
        }
    }
    return *(u8 **)(temp_r0 + 0x14);
}
