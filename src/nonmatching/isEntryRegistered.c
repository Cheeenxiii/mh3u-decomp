/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isEntryRegistered(s32 arg0, s32 arg1, u32 arg2) {
    u8 var_ip;
    u8 *temp_r3;
    u8 *temp_r3_2;

    var_ip = 0;
loop_1:
    temp_r3 = (u8 *)arg0 + (var_ip * 0xC);
    temp_r3_2 = temp_r3 + 0x18;
    if (((*(u8 *)((u8 *)(temp_r3_2) + 7)) != 0) && ((*(s32 *)((u8 *)(temp_r3) + 0x18)) == arg1)) {
        if (temp_r3_2 != NULL) {
            if (arg2 <= (u32) (*(u8 *)((u8 *)(temp_r3_2) + 7))) {
                return 1;
            }
            goto block_8;
        }
        goto block_8;
    }
    var_ip += 1;
    if ((u32) var_ip >= 0x40U) {
block_8:
        return 0;
    }
    goto loop_1;
}
