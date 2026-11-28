/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_002bf33c (.L2bf364). */

u8 *func_002bf33c(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = arg1 + (*(s32 *)((u8 *)(arg0) + 0x248));
    (*(s32 *)((u8 *)(arg0) + 0x248)) = temp_r1;
    if (temp_r1 > 4) {
        var_r1 = 0;
        goto block_5;
    }
    if (temp_r1 < 0) {
        var_r1 = 4;
block_5:
        (*(s32 *)((u8 *)(arg0) + 0x248)) = var_r1;
    }
    return arg0;
}
