#include "types.h"

u32 findEntryIndex_00a12104(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_ip;
    u32 var_r0;
    u8 *temp_lr;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0x60));
    if (temp_r1 != NULL) {
        temp_ip = (*(u32 *)((u8 *)(temp_r1) + 8));
        if (temp_ip != 0) {
            var_r0 = 0;
loop_4:
            if (temp_ip > var_r0) { s32 vv3;
                temp_lr = temp_r1 + (var_r0 * 0x10);
                vv3 = (*(s32 *)((u8 *)((temp_lr + 0x10)) + 4)); if (((vv3 ^ arg3) | ((*(s32 *)((u8 *)(temp_lr) + 0x10)) ^ arg2)) != 0) {
                    var_r0 += 1;
                    goto loop_4;
                }
                return var_r0;
            }
            /* Duplicate return node #8. Try simplifying control flow for better match */
            return -1U;
        }
    }
    return -1U;
}
