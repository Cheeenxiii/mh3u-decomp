/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00a39f9c(u8 *arg0) {
    s32 var_r1;
    s32 var_r2;
    u8 *var_r0;
    u8 temp_r3;

    var_r0 = arg0 + 0x2280;
    var_r1 = 0;
    var_r2 = 0xB;
    do {
        temp_r3 = *var_r0;
        var_r0 += 1;
        if ((temp_r3 != 1) && (temp_r3 != 0)) {
            var_r1 += 1;
        }
        var_r2 -= 1;
    } while (var_r2 != 0);
    if (var_r1 != 0) {
        return 0;
    }
    return 1;
}
