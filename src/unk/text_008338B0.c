#include "types.h"



s32 func_008338b0(s32 arg0) {
    s32 var_r0;

    var_r0 = (*(u16 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0x140)) & 128;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
