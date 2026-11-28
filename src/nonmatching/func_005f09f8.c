/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_00b9b4bc[];

void func_005f09f8(s32 arg1, u8 *arg2, u8 *arg3) {
    u8 *temp_r0;
    u8 var_r0_2;
    s32 var_r0;

    if (arg1 == 1) {
        var_r0 = 0;
    } else if (arg1 == 5) {
        var_r0 = 1;
    } else if (arg1 == 6) {
        var_r0 = 2;
    } else if (arg1 == 7) {
        var_r0 = 3;
    } else {
        *arg2 = 0;
        *arg3 = 0;
        return;
    }

    temp_r0 = &data_00b9b4bc[var_r0 * 2];
    *arg2 = temp_r0[0];
    var_r0_2 = temp_r0[1];
    *arg3 = var_r0_2;
}
