/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 initStatus_005bb240(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    s8 var_r1;

    LD(s8, arg2, 0) = 0;
    LD(s8, arg2, 1) = 0;
    LD(s8, arg2, 2) = 0;
    LD(s8, arg2, 9) = 0;
    LD(s8, arg2, 0xA) = 0;
    LD(s8, arg2, 0xC) = 0;
    LD(s8, arg2, 3) = 0;
    LD(s8, arg2, 4) = 0;
    LD(s8, arg2, 5) = 0;
    LD(s8, arg2, 6) = 0;
    LD(s8, arg2, 7) = 0;
    LD(s32, arg2, 0x1C) = 0;
    LD(s8, arg2, 0x12) = 0;
    if (LD(u8, arg1, 4) == 2) {
        var_r1 = 3;
    } else {
        var_r1 = 4;
    }
    LD(s8, arg2, 0x10) = var_r1;
    LD(s8, arg2, 0xF) = 0;
    LD(s8, arg2, 0x11) = 0;
    LD(s16, arg2, 0x16) = 0;
    LD(s16, arg2, 0x18) = 0;
    LD(s8, arg2, 0x13) = 0;
    return 0.0f;
}
