/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of incrementIndex_002be10c (.L2be140). */

u8 *incrementIndex_002be10c(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    if ((*(s32 *)((u8 *)(arg0) + 0x284)) != 0) {
        return arg0;
    }
    temp_r1 = arg1 + (*(s32 *)((u8 *)(arg0) + 0x288));
    (*(s32 *)((u8 *)(arg0) + 0x288)) = temp_r1;
    if (temp_r1 > 2) {
        var_r1 = 0;
        goto block_7;
    }
    if (temp_r1 < 0) {
        var_r1 = 2;
block_7:
        (*(s32 *)((u8 *)(arg0) + 0x288)) = var_r1;
    }
    return arg0;
}
