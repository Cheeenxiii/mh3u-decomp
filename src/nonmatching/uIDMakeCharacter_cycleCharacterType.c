/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004552d4(s32, s32);
s32 func_00888db4(s32 *, s32, s32, s32, s32, s32);
extern s32 data_00beb6d0;

void uIDMakeCharacter_cycleCharacterType(u8 *arg0, s32 arg1) {
    s32 sp8;
    s32 temp_r1;
    s32 temp_r2;

    if ((*(s32 *)((u8 *)(arg0) + 0x278)) == 0) {
        temp_r1 = arg1 + (*(s32 *)((u8 *)(arg0) + 0x27C));
        (*(s32 *)((u8 *)(arg0) + 0x27C)) = temp_r1;
        if (temp_r1 > 4) {
            (*(s32 *)((u8 *)(arg0) + 0x27C)) = 0;
        } else if (temp_r1 < 0) {
            (*(s32 *)((u8 *)(arg0) + 0x27C)) = 4;
        }
        temp_r2 = (*(s32 *)((u8 *)(arg0) + 0x17110));
        if (temp_r2 != 0) {
            func_004552d4(temp_r2, (*(s32 *)((u8 *)(arg0) + 0x27C)));
        }
        func_00888db4(&sp8, data_00beb6d0, 8, 2, 0, 0);
    }
}
