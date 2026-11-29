#include "types.h"
#include "ptr.h"

s8 func_004618b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_ip_2;
    s32 var_r0;
    u8 temp_ip;

    var_r0 = 1;
loop_1:
    temp_ip = LD(u8, arg1 + var_r0, 0x9A);
    if ((temp_ip & 0x80) && ((temp_ip & 0x3F) == arg2)) {
        temp_ip_2 = temp_ip & 0x40;
        if (arg3 == 1) { } else {
            if (temp_ip_2 != 0) {
                goto block_8;
            }
            /* Duplicate return node #7. Try simplifying control flow for better match */
            return (s8) (var_r0 - 1);
        }
        if (temp_ip_2 != 0) {
            return (s8) (var_r0 - 1);
        }
        goto block_8;
    }
block_8:
    var_r0 += 1;
    if (var_r0 >= 4) {
        return -1;
    }
    goto loop_1;
}
