/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00b70f3c;

void init_004f4270(s32 **arg0) {
    s32 var_r2;
    u32 var_r1;

    var_r2 = 0;
    *arg0 = &data_00b70f3c;
    var_r1 = 0;
    do {
        arg0[var_r2 + 1] = 0;
        var_r1 += 2;
        arg0[var_r2 + 2] = 0;
        var_r2 += 1;
        var_r2 += 1;
    } while (var_r1 < 0xCU);
}
