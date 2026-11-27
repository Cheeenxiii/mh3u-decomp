#include "types.h"

s32 func_00256a5c(u8 *arg0) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x14));
    if (var_r0 != 0) {
        var_r0 += 0x1D8;
    }
    return var_r0;
}
