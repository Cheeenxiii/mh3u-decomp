#include "types.h"

s32 func_003dca50();

void uIDMakeCharacter_clampMakeCount(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = arg1 + (*(s32 *)((u8 *)(arg0) + 0x5F0));
    (*(s32 *)((u8 *)(arg0) + 0x5F0)) = temp_r1;
    if (temp_r1 > 0x32) {
        var_r1 = 0x32;
        goto block_5;
    }
    if (temp_r1 < 0) {
        var_r1 = 0;
block_5:
        (*(s32 *)((u8 *)(arg0) + 0x5F0)) = var_r1;
    }
    func_003dca50();
}
