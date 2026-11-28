/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00985c64(s32 arg1, s8 *arg2) {
    s16 *var_r0;
    s32 var_r2;

    *arg2 = 0;
    var_r0 = (s16 *)(arg1 - 2);
    var_r2 = 0xA;
    do {
        var_r2 -= 1;
        var_r0[1] = 0xFFFF;
        var_r0 += 2;
        var_r0[0] = 0xFFFF;
    } while (var_r2 != 0);
}
