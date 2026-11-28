#include "types.h"

s32 func_00a39c0c(u8 *arg0) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0x700)) & 0x8000;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
