/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00564810(s32, s32);

void uIDMakeCharacter_release_002bb5e4(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 var_r4;

    var_r4 = 0;
    do {
        temp_r0 = (*(s32 *)((u8 *)((arg0 + (var_r4 * 4))) + 0x17114));
        if (temp_r0 != 0) {
            func_00564810(temp_r0, 0);
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x170C4));
    if (temp_r0_2 != 0) {
        func_00564810(temp_r0_2, 0);
    }
    temp_r0_3 = (*(s32 *)((u8 *)(arg0) + 0x170C0));
    if (temp_r0_3 != 0) {
        func_00564810(temp_r0_3, 0);
    }
    temp_r0_4 = (*(s32 *)((u8 *)(arg0) + 0x170BC));
    if (temp_r0_4 != 0) {
        func_00564810(temp_r0_4, 0);
    }
    temp_r0_5 = (*(s32 *)((u8 *)(arg0) + 0x170D8));
    if (temp_r0_5 != 0) {
        func_00564810(temp_r0_5, 0);
    }
}
