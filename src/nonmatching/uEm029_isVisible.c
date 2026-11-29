/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sAinpc_getActiveNpc(s32);
extern s32 data_00c1bc30;

s32 uEm029_isVisible(s32 arg1, u8 arg2) {
    u8 var_r1;

    if (arg2 != 0xFF) {
        if (arg1 == 0xA) {
            var_r1 = 0;
loop_7:
            if (!(arg2 & (1 << var_r1))) {
                var_r1 += 1;
                if ((u32) var_r1 >= 2U) {
                    /* Duplicate return node #9. Try simplifying control flow for better match */
                    return 0;
                }
                goto loop_7;
            }
            goto block_5;
        }
        var_r1 = arg2;
block_5:
        if ((u32) var_r1 < 2U) {
            return sAinpc_getActiveNpc(data_00c1bc30);
        }
        /* Duplicate return node #9. Try simplifying control flow for better match */
        return 0;
    }
    return 0;
}
