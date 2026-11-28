#include "types.h"

s32 func_00a423c4(u8 *arg0) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x480))) + 0x3C));
    if (var_r0 != 1) {
        var_r0 = 0;
    }
    return var_r0;
}

s32 func_00a423d8(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x30)) + 0x30;
}

u8 func_00a423e4(u8 *arg0) {
    return (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x30))) + 4));
}
