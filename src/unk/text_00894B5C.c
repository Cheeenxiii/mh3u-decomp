#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;

s32 func_00894b5c(void) {
    s32 var_r0;

    var_r0 = 8;
    if (LD(u8, data_00c3b978, 0x28) == 1) {
        var_r0 = 6;
    }
    return var_r0;
}
