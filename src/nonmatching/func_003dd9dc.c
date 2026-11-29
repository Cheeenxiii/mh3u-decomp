/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDMakeCharacter.h"

/* name: updateAngle */

u8 *func_003dd9dc(u8 *arg0, s32 arg1) {
    s32 temp_r1;
    u8 *temp_r2;
    s32 *temp_r3;

    temp_r2 = arg0 + ((*(s32 *)(arg0 + 0x618)) * 4);
    temp_r3 = (s32 *)(temp_r2 + 0x5F8);
    temp_r1 = arg1 + *temp_r3;
    *temp_r3 = temp_r1;
    if (temp_r1 > 0xAF) {
        *temp_r3 = 0xAF;
    } else if (temp_r1 < 0) {
        *temp_r3 = 0;
    }
    return arg0;
}
