/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void resetSlotFlags(s32 arg0) {
    s32 temp_r2;
    s8 *temp_r2_2;
    s8 *temp_r4;
    u8 var_r1;

    var_r1 = 0;
    do {
        temp_r2 = arg0 + (var_r1 * 0x58);
        temp_r4 = (s8 *) (temp_r2 + 0x3C00 + 0x248);
        temp_r2_2 = (s8 *) (temp_r2 + 0x3000 + 0xE60);
        var_r1 += 1;
        *temp_r4 = 0;
        *temp_r2_2 = 0xFF;
    } while ((u32) var_r1 < 3U);
}
