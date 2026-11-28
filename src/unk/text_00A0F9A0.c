#include "types.h"

extern u8 *data_00c3b978;

u8 func_00a0f9a0(void) {
    u8 var_r0;

    var_r0 = (*(u8 *)((u8 *)(data_00c3b978) + 0x22B));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
