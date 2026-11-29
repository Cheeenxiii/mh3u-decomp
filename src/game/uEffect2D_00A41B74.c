#include "types.h"

u32 func_00a41b74(u8 *self) {
    return (u32) ((*(s32 *)((u8 *)(self) + 0xF0)) & 0x10) >> 4;
}

s32 func_00a41b84(u8 *self, u8 *arg1) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg1) + 0x1D4)) & 0x10000;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
