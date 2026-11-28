/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u16 *copyWideString(u16 *arg0, u16 *arg1, s32 arg2) {
    u16 *temp_ip;
    u16 *var_r0;
    u16 *var_r1;
    s32 var_r2;

    var_r0 = arg0;
    var_r1 = arg1;
    var_r2 = arg2;
    temp_ip = var_r0;
    if (var_r2 == 0) {
        return temp_ip;
    }
loop_3:
    *var_r0 = *var_r1;
    var_r0 += 1;
    if (*var_r1 != 0) {
        var_r1 += 1;
    }
    var_r2 -= 1;
    if (var_r2 != -1) {
        goto loop_3;
    }
    return temp_ip;
}
