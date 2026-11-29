#include "types.h"
#include "ptr.h"
#include "game/uEm026.h"

u8 func_0082bf70(s32 arg0);
void func_0097e030(s32 arg0);
/* name: releaseEffects */

s32 func_0077e8c4(s32 arg0) {
    s32 var_r0;

    if ((LD(u8, *(s32 *)(0x1A48 + arg0), 0xDC) == 0) || (var_r0 = func_0082bf70(arg0), var_r0 != 0)) {
        var_r0 = 1;
    }
    return var_r0;
}

void uEm026_vf46(uEm026 *this) {
    s32 *temp_r4;
    s32 *temp_r5;
    s32 temp_r0;

    temp_r5 = (s32 *)((u8 *)this + 0x1000) + 0x3A4;
    temp_r0 = *temp_r5;
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        *temp_r5 = 0;
    }

    temp_r5 = (s32 *)((u8 *)this + 0x1C00) + 0xA5;
    temp_r0 = *temp_r5;
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        *temp_r5 = 0;
    }

    temp_r5 = (s32 *)((u8 *)this + 0x1C00) + 0xA6;
    temp_r0 = *temp_r5;
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        *temp_r5 = 0;
    }

    temp_r4 = (s32 *)((u8 *)this + 0x1C00) + 0xA7;
    temp_r0 = *temp_r4;
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        *temp_r4 = 0;
    }
}
