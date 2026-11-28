/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 compareData(u8 *arg1, s32 arg2) {
    s32 var_r0;
    u32 temp_ip;
    u32 var_r3;

    temp_ip = (*(u32 *)((u8 *)(arg1) + 4));
    var_r3 = 0;
    if (temp_ip > 0U) {
loop_1:
        var_r0 = (*(u8 *)((u8 *)((arg1 + var_r3)) + 8)) - (*(u8 *)((u8 *)((arg2 + var_r3)) + 8));
        if (var_r0 == 0) {
            var_r3 += 1;
            if (temp_ip <= var_r3) {
                goto block_3;
            }
            goto loop_1;
        }
    } else {
block_3:
        var_r0 = 0;
    }
    return var_r0;
}
