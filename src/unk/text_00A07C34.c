#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_00a07c34(void *self) { return 1; }


s32 func_00a07c3c(u8 *arg0) {
    return (s32) ((*(s32 *)((u8 *)(arg0) + 0x104)) << 0x13) >> 0x1C;
}

s32 func_00a07c4c(s32 arg0, u32 arg1) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)((arg0 + ((arg1 >> 5) * 4))) + 0x108)) & (1 << (arg1 & 0x1F));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

u32 func_00a07c6c(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x104)) << 0xB) >> 0x18;
}

s32 func_00a07c7c(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xF8));
}

s32 func_00a07c84(u8 *arg0) {
    return (s32) ((*(s32 *)((u8 *)(arg0) + 0x104)) << 0x1A) >> 0x1A;
}

s32 func_00a07c94(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x150));
}

s32 func_00a07c9c(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x14C));
}

s32 func_00a07ca4(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x148));
}

s32 func_00a07cac(u8 *arg0) {
    return (s32) ((*(s32 *)((u8 *)(arg0) + 0x104)) << 8) >> 0x1D;
}
