#include "types.h"

s32 func_00a1ba6c(u8 *arg0) {
    s32 var_r0;

    if (((*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x14))) + 0x110)) & 0x80) || (var_r0 = (*(s32 *)((u8 *)(arg0) + 0x3C)) & 0x20000000, (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}
