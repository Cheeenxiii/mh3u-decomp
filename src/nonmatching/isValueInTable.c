/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 isValueInTable(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 var_r2;
    u16 var_r4;

    temp_r0 = *(s32 *)(arg0 + 0xD5C);
    for (var_r2 = 0; var_r2 < 0xA; var_r2 += 2) {
        var_r4 = *(u16 *)(temp_r0 + (var_r2 * 2) + 0xDFC);
        if (var_r4 == arg1) {
            return 1;
        }
        var_r4 = *(u16 *)(temp_r0 + (var_r2 * 2) + 0xE00);
        if (var_r4 == arg1) {
            return 1;
        }
    }
    return 0;
}
