#include "types.h"

u8 func_001910cc(s32 arg0) {
    u8 var_r0;

    var_r0 = (*(u8 *)((u8 *)(((*(s32 *)((u8 *)((arg0 + 0x8000)) + 0x6C0)) + 0x8600)) + 0x9E));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
