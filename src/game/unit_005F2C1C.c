#include "types.h"

extern u8 data_00c406c0[];

s32 func_005f2c1c(void) {
    u8 *var_r0;

    var_r0 = data_00c406c0;
    var_r0 = *(u8 **)var_r0;
    var_r0 = var_r0 + 0x4C00 + 0x1D8;
    if (var_r0 == 0) {
        return 0;
    }
    if ((var_r0[9] & 1) != 0) {
        return 1;
    }
    return 0;
}
