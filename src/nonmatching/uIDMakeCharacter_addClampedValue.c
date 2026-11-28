/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uIDMakeCharacter_addClampedValue (.L3dc474). */

u8 *uIDMakeCharacter_addClampedValue(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = arg1 + (*(s32 *)((u8 *)(arg0) + 0x5F4));
    (*(s32 *)((u8 *)(arg0) + 0x5F4)) = temp_r1;
    if (temp_r1 > 0xBD) {
        var_r1 = 0xBD;
        goto block_5;
    }
    if (temp_r1 < 0) {
        var_r1 = 0;
block_5:
        (*(s32 *)((u8 *)(arg0) + 0x5F4)) = var_r1;
    }
    return arg0;
}
