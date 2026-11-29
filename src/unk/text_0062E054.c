#include "types.h"
#include "ptr.h"

extern P(u8) data_00c3b978;

u8 func_0062e054(void) {
    u8 var_r0;

    var_r0 = LD(u8, data_00c3b978, 0x191);
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}
