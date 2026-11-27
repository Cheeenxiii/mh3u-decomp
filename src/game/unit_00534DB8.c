#include "types.h"

s32 func_00534db8(u8 *arg0) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x2C));
    if (var_r0 != 0) {
        var_r0 += 0x58;
    }
    return var_r0;
}
