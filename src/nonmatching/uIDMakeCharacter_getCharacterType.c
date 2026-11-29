/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0058eae4(s32 arg0, s32 arg1);
extern s32 data_00c3b978;

s32 uIDMakeCharacter_getCharacterType(s32 arg0) {
    u32 temp_r0;

    temp_r0 = (u32) func_0058eae4(data_00c3b978, 0x10);
    switch (temp_r0) {
    default:
        return 0;
    case 1:
        return 1;
    case 2:
        return 2;
    case 3:
        return 3;
    case 4:
        return 4;
    case 5:
        return 5;
    case 6:
        return 6;
    case 7:
        return 7;
    case 0:
        return 0;
    }
}
