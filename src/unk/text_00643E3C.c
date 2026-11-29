#include "types.h"
#include "ptr.h"

s32 func_00643e3c(s32 arg0) {
    s32 var_r0;

    var_r0 = LD(u8, arg0 + 0x2B00, 0x71) & 1;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
