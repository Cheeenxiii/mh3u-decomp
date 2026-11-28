#include "types.h"

u8 *func_008959c0(s32 arg0, s32 arg1) {
    s32 temp_r1_2;
    u8 *temp_r0;
    u8 *temp_r1;

    if ((arg1 < 0) || ((u32) arg1 >= 8U)) {
        return NULL;
    }
    temp_r0 = (u8 *)arg0 + (arg1 * 4);
    temp_r1 = *(u8 **)(temp_r0 + 0x20);
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(s32 *)(temp_r1 + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            *(u8 **)(temp_r0 + 0x20) = NULL;
        }
    }
    return *(u8 **)(temp_r0 + 0x20);
}
