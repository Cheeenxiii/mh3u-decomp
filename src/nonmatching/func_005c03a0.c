/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_005c03a0(s32 arg0) {
    s32 temp_r5_2;
    u32 var_r1;
    u8 *temp_r2;
    u8 *temp_r2_2;
    u8 *temp_r5;
    u32 var_r3;

    var_r1 = 0;
    var_r3 = 0x20;
    do {
        temp_r2 = (u8 *)arg0 + (var_r1 * 4);
        temp_r5 = *(u8 **)(temp_r2 + 0x14);
        if (temp_r5 != NULL) {
            temp_r5_2 = (*(s32 *)(temp_r5 + 4)) & 7;
            if ((temp_r5_2 != 2) && (temp_r5_2 != 1)) {
                *(u8 **)(temp_r2 + 0x14) = NULL;
            }
        }
        temp_r2_2 = *(u8 **)(temp_r2 + 0x14);
        if ((temp_r2_2 != NULL) && ((*(s32 *)(temp_r2_2 + 0xDEC)) & 1)) {
            *(s8 *)(temp_r2_2 + 0x1E60) = 4;
        }
        var_r1 += 1;
    } while (var_r1 < var_r3);
}
