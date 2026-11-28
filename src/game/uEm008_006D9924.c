#include "types.h"

void func_0097e030(s32);

void uEm008_vf46(void *arg0) {
    u32 var_r4;
    s32 *var_r5;

    var_r4 = 0;
    do {
        var_r5 = (s32 *)((u8 *)arg0 + var_r4 * 4 + 0x1e80);
        if (*var_r5 != 0) {
            func_0097e030(*var_r5);
            *var_r5 = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x28U);
}
