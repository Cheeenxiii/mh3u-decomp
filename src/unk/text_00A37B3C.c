#include "types.h"

s32 func_00a37b3c(u8 *arg0) {
    s32 var_r0;

    var_r0 = (*(u16 *)((u8 *)(arg0) + 6)) & 4;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

f32 func_00a37b4c(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x50));
}
