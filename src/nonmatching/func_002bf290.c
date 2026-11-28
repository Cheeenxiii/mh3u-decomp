/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_002bf290 (.L2bf2b8). */

u8 *func_002bf290(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = arg1 + (*(s32 *)((u8 *)(arg0) + 0x220));
    (*(s32 *)((u8 *)(arg0) + 0x220)) = temp_r1;
    if (temp_r1 > 1) {
        var_r1 = 0;
        goto block_5;
    }
    if (temp_r1 < 0) {
        var_r1 = 1;
block_5:
        (*(s32 *)((u8 *)(arg0) + 0x220)) = var_r1;
    }
    return arg0;
}
