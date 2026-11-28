/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u8 *getItem_0032ca0c(u8 *arg0, s32 arg1) {
    s32 temp_r2;
    u16 temp_r1;
    u32 temp_r3;
    u32 var_r2;
    u8 *temp_ip;
    u8 *var_r0;

    temp_r2 = *(s32 *)(arg0 + 0x80);
    if (temp_r2 != 0) {
        if ((s32)*(u16 *)(arg0 + 0x84) <= arg1) {
            goto block_6;
        }
        temp_r1 = *(u16 *)(temp_r2 + (arg1 * 2));
        if (temp_r1 == 0xFFFF) {
            goto block_6;
        }
        if (*(u32 *)(arg0 + 0x70) <= (u32)temp_r1) {
            goto block_6;
        }
        var_r0 = *(u8 **)(*(s32 *)(arg0 + 0x7C) + (temp_r1 * 4));
        return var_r0;
    }
    temp_r3 = *(u32 *)(arg0 + 0x70);
    var_r2 = 0;
    if ((s32)temp_r3 <= 0) {
        goto block_6;
    }
loop_9:
    if (temp_r3 > var_r2) {
        temp_ip = *(u8 **)(*(s32 *)(arg0 + 0x7C) + (var_r2 * 4));
        if ((temp_ip != NULL) && (*(s32 *)(temp_ip + 4) == arg1)) {
            return temp_ip;
        }
    }
    var_r2 += 1;
    if (var_r2 < temp_r3) {
        goto loop_9;
    }
block_6:
    var_r0 = NULL;
    return var_r0;
}
