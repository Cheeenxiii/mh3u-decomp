#include "types.h"

extern s32 data_00cb9954;

s32 func_0057ab4c(u32 arg0) {
    u32 var_r0;

    var_r0 = arg0;
    if (var_r0 >= 0x5FDU) {
        var_r0 = 0;
    }
    return data_00cb9954 + (var_r0 * 0x14);
}
