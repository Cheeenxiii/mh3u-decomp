/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 findChar_0010f99c(u8 *arg0, u8 arg1) {
    s32 var_r2;
    u8 *var_r0;
    u8 temp_r3;
    u8 temp_r1;

    var_r0 = arg0;
    var_r2 = 0;
    temp_r3 = arg1;
loop_1:
    temp_r1 = *var_r0;
    var_r0 += 1;
    if (temp_r1 == temp_r3) {
        var_r2 = (s32)(var_r0 - 1);
    }
    if (temp_r1 != 0) {
        goto loop_1;
    }
    if (var_r2 != 0) {
        return var_r2;
    }
    return var_r2;
}
