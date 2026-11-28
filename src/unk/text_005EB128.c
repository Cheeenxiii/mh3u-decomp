#include "types.h"

extern u8 *data_00c179d0;

u8 func_005eb128(void) {
    u8 var_r0;

    var_r0 = (*(u8 *)((u8 *)(data_00c179d0) + 0x88A));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
