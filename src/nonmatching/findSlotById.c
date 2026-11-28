/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *findSlotById(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    u32 var_r2;
    u8 *temp_ip;
    u8 *temp_r0;
    u8 *var_r0;
    u32 i;

    var_r2 = 0;
    for (i = 0; i < 0x20U; i++) {
        temp_ip = (u8 *)arg0 + (var_r2 * 4);
        temp_r0 = *(u8 **)(temp_ip + 0x14);
        if (temp_r0 != NULL) {
            temp_r0_2 = (*(s32 *)(temp_r0 + 4)) & 7;
            if ((temp_r0_2 != 2) && (temp_r0_2 != 1)) {
                *(u8 **)(temp_ip + 0x14) = NULL;
            }
        }
        var_r0 = *(u8 **)(temp_ip + 0x14);
        if (var_r0 != NULL) {
            if ((*(u16 *)(var_r0 + 0xD7C)) == arg1) {
                break;
            }
        }
        var_r2 += 1;
    }
    if (i == 0x20U) {
        var_r0 = NULL;
    }
    return var_r0;
}
