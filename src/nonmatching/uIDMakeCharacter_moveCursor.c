/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uIDMakeCharacter_updateState_002bf978(u8 *);
s32 func_00888db4(s32 *, s32, s32, s32, s32, s32);
extern s32 data_00beb6d0;

void uIDMakeCharacter_moveCursor(u8 *arg0, s32 arg1) {
    s32 sp8;
    s32 temp_r0;
    s32 temp_r5;

    if ((*(s32 *)((u8 *)(arg0) + 0x25C)) == 0) {
        temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x264));
        temp_r0 = temp_r5 + arg1;
        (*(s32 *)((u8 *)(arg0) + 0x264)) = temp_r0;
        if (temp_r0 > 1) {
            (*(s32 *)((u8 *)(arg0) + 0x264)) = 1;
        } else if (temp_r0 < 0) {
            (*(s32 *)((u8 *)(arg0) + 0x264)) = 0;
        }
        uIDMakeCharacter_updateState_002bf978(arg0);
        if ((*(s32 *)((u8 *)(arg0) + 0x264)) != temp_r5) {
            func_00888db4(&sp8, data_00beb6d0, 8, 2, 0, 0);
        }
    }
}
