/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDMakeCharacter_setCharacterType(u8 *);
s32 func_00888db4(s32 *, s32, s32, s32, s32, s32);
extern s32 data_00beb6d0;

void uIDMakeCharacter_updateCursorIndex(u8 *arg0, s32 arg1) {
    s32 sp8;
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x5D0)) + arg1;
    (*(s32 *)((u8 *)(arg0) + 0x5D0)) = temp_r0;
    if (temp_r0 >= 2) {
        (*(s32 *)((u8 *)(arg0) + 0x5D0)) = 0;
    } else if (temp_r0 < 0) {
        (*(s32 *)((u8 *)(arg0) + 0x5D0)) = 1;
    }
    func_00888db4(&sp8, data_00beb6d0, 8, 2, 0, 0);
    uIDMakeCharacter_setCharacterType(arg0);
}
