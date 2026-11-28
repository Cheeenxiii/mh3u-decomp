/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_008559a4(s32, s32);

void uEm076_vf51(s32 arg0, u8 *arg1, u8 *arg2) {
    u8 temp_r1;

    if (*arg1 == 0xA) {
        temp_r1 = *arg2;
        if ((temp_r1 != 0x1F) && (temp_r1 != 0x20) && (temp_r1 != 0x21) && (temp_r1 != 0x22)) {
            return;
        }
        if (func_008559a4(arg0, 0) & 1) {
            *arg2 -= 0x1E;
        }
    }
}
