// armcc build 791, flag set 5, unit nonmatching/clearEntries_005c2ae0.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void clearEntries_005c2ae0(s32 arg0) {
    u8 var_r2;
    u8 *temp_r1;

    var_r2 = 0;
    do {
        temp_r1 = (u8 *)arg0 + (var_r2 * 0x18);
        (*(u8 *)((u8 *)(temp_r1) + 0xA0)) = var_r2;
        (*(s8 *)((u8 *)(temp_r1) + 0xA1)) = 0;
        (*(s8 *)((u8 *)(temp_r1) + 0xA2)) = 0;
        (*(s8 *)((u8 *)(temp_r1) + 0xA3)) = 0;
        (*(s32 *)((u8 *)(temp_r1) + 0xA8)) = -1;
        (*(s32 *)((u8 *)(temp_r1) + 0xAC)) = -1;
        (*(s32 *)((u8 *)(temp_r1) + 0xB0)) = -1;
        (*(s32 *)((u8 *)(temp_r1) + 0xB4)) = -1;
        var_r2 += 1;
    } while ((u32) var_r2 < 6U);
}
