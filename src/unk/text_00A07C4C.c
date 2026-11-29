#include "types.h"

s32 func_00a07c4c(s32 arg0, u32 arg1) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)((arg0 + ((arg1 >> 5) * 4))) + 0x108)) & (1 << (arg1 & 0x1F));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
