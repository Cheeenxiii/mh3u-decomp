#include "types.h"

extern u8 data_00cb90bc;

u8 func_004f06b0(void) {
    u8 var_r0;

    var_r0 = data_00cb90bc;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
