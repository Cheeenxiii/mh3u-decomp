/* Not matching yet: equivalent code, a few instructions differ. */
/* name: releaseEffects */

#include "types.h"
#include "game/uEm019.h"

void func_0097e030(s32 arg0);

void uEm019_vf46(uEm019 *this) {
    u32 var_r4;
    u32 var_r4_2;
    u8 *temp_r0;
    u8 *temp_r5;
    u8 *temp_r6;

    var_r4 = 0;
    do {
        temp_r6 = (u8 *)this + (var_r4 * 4) + 0x1000;
        if (*(s32 *)(temp_r6 + 0xFB0) != 0) {
            func_0097e030(*(s32 *)(temp_r6 + 0xFB0));
            *(s32 *)(temp_r6 + 0xFB0) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x40U);

    var_r4_2 = 0;
    do {
        temp_r0 = (u8 *)this + (var_r4_2 * 4);
        if (*(s32 *)(temp_r0 + 0x20B0) != 0) {
            func_0097e030(*(s32 *)(temp_r0 + 0x20B0));
            *(s32 *)(temp_r0 + 0x20B0) = 0;
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 4U);

    temp_r5 = (u8 *)this + 0x1C00;
    if (*(s32 *)(temp_r5 + 0x3AC) != 0) {
        func_0097e030(*(s32 *)(temp_r5 + 0x3AC));
        *(s32 *)(temp_r5 + 0x3AC) = 0;
    }
}
