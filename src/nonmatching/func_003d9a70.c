/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDMakeCharacter_makeCharacter_003dc854(u8 *);
s32 func_00888db4(s32 *, s32, s32, s32, s32, s32);
extern s32 data_00beb6d0;

void func_003d9a70(u8 *arg0, s32 arg1) {
    s32 sp8;
    s32 temp_r0;
    s32 var_r0;

    func_00888db4(&sp8, data_00beb6d0, 8, 2, 0, 0);
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x5D4)) + arg1;
    (*(s32 *)((u8 *)(arg0) + 0x5D4)) = temp_r0;
    if ((s32) (*(s32 *)((u8 *)(arg0) + 0x5D0)) < 2) {
        if (temp_r0 < 4) {
            if (temp_r0 < 0) {
                var_r0 = 3;
                goto block_5;
            }
        } else {
            goto block_8;
        }
    } else if (temp_r0 >= 3) {
block_8:
        (*(s32 *)((u8 *)(arg0) + 0x5D4)) = 0;
    } else if (temp_r0 < 0) {
        var_r0 = 2;
block_5:
        (*(s32 *)((u8 *)(arg0) + 0x5D4)) = var_r0;
    }
    uIDMakeCharacter_makeCharacter_003dc854(arg0);
}
