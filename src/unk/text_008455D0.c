#include "types.h"

s32 func_008455d0(s32 arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = (*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xA38)) & arg1;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
