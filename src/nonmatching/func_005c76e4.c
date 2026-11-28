/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0083a628();

void func_005c76e4(s32 arg0) {
    s32 temp_r0_2;
    u32 var_r4;
    u8 *temp_r0;
    u8 *temp_r0_3;
    u8 *temp_r1;
    u32 var_r5;

    var_r4 = 0;
    var_r5 = 0x20;
    do {
        temp_r1 = (u8 *)arg0 + (var_r4 * 4);
        temp_r0 = *(u8 **)(temp_r1 + 0x14);
        if (temp_r0 != NULL) {
            temp_r0_2 = (*(s32 *)(temp_r0 + 4)) & 7;
            if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
                *(u8 **)(temp_r1 + 0x14) = NULL;
            }
        }
        temp_r0_3 = *(u8 **)(temp_r1 + 0x14);
        if ((temp_r0_3 != NULL) && ((*(s32 *)(temp_r0_3 + 0xDEC)) & 1)) {
            func_0083a628();
        }
        var_r4 += 1;
    } while (var_r4 < var_r5);
}
