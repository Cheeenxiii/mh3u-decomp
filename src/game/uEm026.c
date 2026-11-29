#include "types.h"
#include "game/uEm026.h"

void func_0097e030(s32 arg0);

/* name: releaseEffects */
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
