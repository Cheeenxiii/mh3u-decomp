/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 readVarint(s32 arg0, u8 **arg1) {
    s32 var_r0;
    u8 *var_r2;
    u8 temp_r0;
    u8 temp_r0_2;
    u8 temp_r3;

    var_r2 = *arg1;
    temp_r0 = *var_r2;
    var_r0 = temp_r0 & 0x7F;
    if (temp_r0 & 0x80) {
        var_r2 += 1;
        temp_r0_2 = *var_r2;
        var_r0 = (temp_r0_2 & 0x7F) + (var_r0 << 7);
        if (temp_r0_2 & 0x80) {
            var_r2 += 1;
            temp_r3 = *var_r2;
            var_r0 = (temp_r3 & 0x7F) + (var_r0 << 7);
            if (temp_r3 & 0x80) {
                var_r2 += 1;
                var_r0 = (*var_r2 & 0x7F) + (var_r0 << 7);
            }
        }
    }
    *arg1 = var_r2 + 1;
    return var_r0;
}
