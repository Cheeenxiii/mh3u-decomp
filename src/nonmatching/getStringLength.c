/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00894d64();

s32 getStringLength(s32 arg1) {
    s32 var_r0;
    s32 var_r4;
    u16 *var_r1;
    u16 temp_r2;

    var_r4 = 0;
    var_r0 = func_00894d64();
    if (var_r0 > 0) {
        var_r1 = (u16 *)(arg1 + 8);
        do {
            temp_r2 = *var_r1;
            var_r1 += 1;
            if (temp_r2 != 0) {
                var_r4 += 1;
            }
        } while (--var_r0 != 0);
    }
    return var_r4;
}
