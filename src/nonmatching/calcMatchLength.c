/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 calcMatchLength(u8 *arg0, u8 *arg1) {
    u8 *var_r2;
    u8 *var_r3;
    u8 temp_ip;
    u8 temp_r4;

    var_r3 = arg0;
loop_1:
    temp_r4 = *var_r3;
    if (temp_r4 != 0) {
        var_r2 = arg1;
loop_4:
        temp_ip = *var_r2;
        var_r2 += 1;
        if (temp_ip != 0) {
            if (temp_ip == temp_r4) {
                var_r3 += 1;
                goto loop_1;
            }
            goto loop_4;
        }
    }
    return var_r3 - arg0;
}
