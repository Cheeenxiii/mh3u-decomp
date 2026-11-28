/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 *data_00caa4f8;

void setItemData(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r3;
    s32 var_r0;
    s32 var_r3;
    u8 *temp_r1;
    u8 *temp_r1_2;
    u8 *temp_r2;

    temp_r1 = data_00caa4f8 + 0x5D0;
    if (arg0 == 0xC) {
        (*(s32 *)((u8 *)(data_00caa4f8) + 0x5D0)) = 0;
        (*(s32 *)((u8 *)(temp_r1) + 0x38)) = 0;
        return;
    }
    temp_r1_2 = temp_r1 + (arg0 * 4);
    temp_r2 = data_00caa4f8 + 0x3E8 + (arg0 * 0x18);
    temp_r3 = (*(s32 *)((u8 *)(temp_r2) + 0));
    (*(s32 *)((u8 *)(temp_r1_2) + 4)) = temp_r3;
    (*(s32 *)((u8 *)(temp_r1_2) + 0x3C)) = temp_r3;
    temp_r0 = (*(s32 *)((u8 *)(temp_r2) + 8));
    if ((temp_r0 != 0x1400) && (temp_r0_2 = (temp_r0 - 0x1400) - 1, (temp_r0_2 != 0))) {
        if (temp_r0_2 == 1) {
            var_r0 = 2;
        } else if (temp_r0_2 == 5) {
            var_r0 = 4;
        } else {
            var_r0 = 0;
        }
    } else {
        var_r0 = 1;
    }
    var_r3 = (*(s32 *)((u8 *)(temp_r2) + 0xC));
    if (var_r3 == 0) {
        var_r3 = (*(s32 *)((u8 *)(temp_r2) + 4)) * var_r0;
    }
    (*(s32 *)((u8 *)(temp_r1_2) + 0x6C)) = var_r3;
}
