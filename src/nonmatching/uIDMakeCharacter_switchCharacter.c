/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003d8c88(u8 *);
s32 func_00888db4(s32 *, s32, s32, s32, s32, s32);
extern s32 data_00beb6d0;

void uIDMakeCharacter_switchCharacter(u8 *arg0, s32 arg1) {
    s32 sp8;
    s32 temp_r0;
    s32 var_r0;

    func_00888db4(&sp8, data_00beb6d0, 8, 2, 0, 0);
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x5C8)) + arg1;
    (*(s32 *)((u8 *)(arg0) + 0x5C8)) = temp_r0;
    if (temp_r0 > 6) {
        var_r0 = 5;
        goto block_5;
    }
    if (temp_r0 < 5) {
        var_r0 = 6;
block_5:
        (*(s32 *)((u8 *)(arg0) + 0x5C8)) = var_r0;
    }
    func_003d8c88(arg0);
}
