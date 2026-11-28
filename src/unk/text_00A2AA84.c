#include "types.h"

s32 findItemParams(u8 *arg0, s32 arg1, s32 *arg2, s32 *arg3) {
    s32 var_ip;
    s8 temp_r4;
    u8 *temp_r0;

    var_ip = 0x130;
    temp_r4 = (*(s8 *)((u8 *)(arg0) + 0x130));
    if (temp_r4 != 0) {
        var_ip = 0;
    }
    if ((s32) temp_r4 > 0) {
loop_3:
        if ((*(s32 *)((u8 *)((arg0 + (var_ip * 0xC))) + 0x70)) == arg1) {
            temp_r0 = arg0 + (var_ip * 0xC);
            *arg2 = (*(s32 *)((u8 *)(temp_r0) + 0x74));
            *arg3 = (*(s32 *)((u8 *)(temp_r0) + 0x78));
            return 0;
        }
        var_ip += 1;
        if ((s32) temp_r4 <= var_ip) {
            /* Duplicate return node #6. Try simplifying control flow for better match */
            return 0xC8810BEF;
        }
        goto loop_3;
    }
    return 0xC8810BEF;
}
