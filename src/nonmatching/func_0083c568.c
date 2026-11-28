/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0083c568(s32 arg0) {
    s32 temp_r5;
    u8 var_r1;
    u8 *temp_r0;

    var_r1 = 0;
    temp_r0 = (u8 *)arg0 + 0x1800 + 0x248;
    do {
        temp_r5 = var_r1 + 0xC00 + 0x24;
        *((u8 *)(*(s32 *)temp_r0) + ((var_r1 * 0x7C) + 0xB05)) = 0;
        var_r1 += 1;
        *((u8 *)(*(s32 *)temp_r0) + temp_r5) = 0;
    } while ((u32) var_r1 < 2U);
}
