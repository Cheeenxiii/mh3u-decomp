/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(u8) data_00c179f8;

void func_0031b09c(u8 *self, s32 arg1, s32 arg2) {
    s8 var_r2;

    if (arg1 != 0) {
        var_r2 = 7;
    } else {
        var_r2 = 0xB;
    }
    LD(s8, data_00c179f8, 0x1D0) = var_r2;
    LD(s32, data_00c179f8, 0x1D4) = 0;
}
