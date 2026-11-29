/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

/* Warning: missing "bx $lr" in last block of uIDMakeCharacter_releaseObjects_003d5c44 (._m2c_cc_12). */

s32 func_00564810(s32, s32);

s32 uIDMakeCharacter_releaseObjects_003d5c44(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;

    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0x170B0));
    if (temp_r0_2 != 0) {
        func_00564810(temp_r0_2, 0);
    }
    temp_r0_3 = (*(s32 *)((u8 *)(arg0) + 0x170B4));
    if (temp_r0_3 != 0) {
        func_00564810(temp_r0_3, 0);
    }
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x17120));
    if (temp_r0 == 0) {
        return temp_r0;
    }
    return temp_r0;
}
