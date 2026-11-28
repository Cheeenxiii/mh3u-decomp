/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of func_003dca24 (.L3dca4c). */

u8 *func_003dca24(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = arg1 + (*(s32 *)((u8 *)(arg0) + 0x5EC));
    (*(s32 *)((u8 *)(arg0) + 0x5EC)) = temp_r1;
    if (temp_r1 > 0xAF) {
        var_r1 = 0xAF;
        goto block_5;
    }
    if (temp_r1 < 0) {
        var_r1 = 0;
block_5:
        (*(s32 *)((u8 *)(arg0) + 0x5EC)) = var_r1;
    }
    return arg0;
}
