/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00102dcc(s32 arg0, u8 *arg1) {
    u8 *var_r1;
    u8 *var_r2;
    u8 temp_r3;

    var_r1 = arg1;
    var_r2 = (u8 *)arg0 - 1;
    do {
        var_r2 += 1;
    } while (*var_r2 != 0);
    do {
        temp_r3 = *var_r1;
        var_r1 += 1;
        *var_r2 = temp_r3;
        var_r2 += 1;
    } while (temp_r3 != 0);
}
