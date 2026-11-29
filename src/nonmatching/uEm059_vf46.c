/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm059.h"

/* name: clearEffectHandles */

void func_0097e030(s32 arg0);

void uEm059_vf46(uEm059 *this) {
    s32 var_r4;
    s32 var_r4_2;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;

    var_r4 = 0;
    do {
        temp_r6 = (u8 *)this + (var_r4 * 4) + 0x1000;
        if ((*(s32 *)(temp_r6 + 0xEE0)) != 0) {
            func_0097e030(*(s32 *)(temp_r6 + 0xEE0));
            (*(s32 *)(temp_r6 + 0xEE0)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x18);

    var_r4_2 = 0;
    do {
        temp_r6_2 = (u8 *)this + (var_r4_2 * 4);
        if ((*(s32 *)(temp_r6_2 + 0x1F40)) != 0) {
            func_0097e030(*(s32 *)(temp_r6_2 + 0x1F40));
            (*(s32 *)(temp_r6_2 + 0x1F40)) = 0;
        }
        var_r4_2 += 1;
    } while (var_r4_2 < 8);

    temp_r5 = (u8 *)this + 0x1C00;
    if ((*(s32 *)(temp_r5 + 0x36C)) != 0) {
        func_0097e030(*(s32 *)(temp_r5 + 0x36C));
        (*(s32 *)(temp_r5 + 0x36C)) = 0;
    }
}
