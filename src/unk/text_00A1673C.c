#include "types.h"

u32 func_00a1673c(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x64)) >> 0x18;
}

u32 func_00a16748(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x64)) << 0x10) >> 0x18;
}

u32 func_00a16758(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x68)) >> 0x10;
}

u16 func_00a16764(u8 *arg0) {
    return (u16) (*(s32 *)((u8 *)(arg0) + 0x68));
}

u16 func_00a16770(u8 *arg0) {
    return (u16) (*(s32 *)((u8 *)(arg0) + 0x6C));
}

s32 func_00a1677c(void) {
    return 0x20;
}

s32 func_00a16784(u8 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x44)) & (1 << (arg1 & 0x1F));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

u32 func_00a1679c(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x64)) << 8) >> 0x18;
}

u16 func_00a167ac(u8 *arg0) {
    return (u16) (*(s32 *)((u8 *)(arg0) + 0x70));
}

u32 func_00a167b8(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x6C)) >> 0x10;
}

u32 func_00a167c4(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x70)) >> 0x10;
}

u32 func_00a167d0(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x54)) << 8) >> 0x18;
}

u32 func_00a167e0(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x3C)) >> 0x10;
}

u32 func_00a167ec(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x54)) << 0x10) >> 0x18;
}

s32 func_00a167fc(u8 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x48)) & (1 << (arg1 & 0x1F));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

u8 func_00a16814(u8 *arg0) {
    return (u8) (*(s32 *)((u8 *)(arg0) + 0x54));
}
