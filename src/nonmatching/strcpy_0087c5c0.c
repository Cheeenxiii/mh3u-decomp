/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s8 *strcpy_0087c5c0(s8 *arg0, s8 *arg1, s32 arg2) {
    s32 var_r2;
    s8 *temp_r3;
    s8 *var_r1;
    s8 temp_ip;

    temp_r3 = arg0;
    var_r1 = arg1;
    var_r2 = arg2;
loop_1:
    var_r2 -= 1;
    if (var_r2 != 0) {
        temp_ip = *var_r1;
        var_r1 += 1;
        *arg0 = temp_ip;
        arg0 += 1;
        if (temp_ip != 0) {
            goto loop_1;
        }
    }
    *arg0 = 0;
    return temp_r3;
}
