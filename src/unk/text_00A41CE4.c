#include "types.h"

u32 func_00a41ce4(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 4) >> 2;
}

s32 func_00a41cf4(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x148));
}

u32 func_00a41cfc(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x138)) * 0x10) >> 0x1C;
}

s32 func_00a41d0c(u8 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x12C)) & (1 << (arg1 & 0x1F));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}
