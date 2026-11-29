#include "types.h"

extern u8 *data_00ca8920;

u16 func_00a3922c(u8 *arg0) {
    return (u16) (*(s32 *)((u8 *)(arg0) + 0x1E0));
}

s32 func_00a39238(u8 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x1C8)) & (1 << (arg1 & 0x1F));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

u32 func_00a39250(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 0x4000) >> 0xE;
}

u32 func_00a39260(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x1E4)) >> 0x10;
}

u32 func_00a3926c(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x1B8)) << 8) >> 0x18;
}

f32 func_00a3927c(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x1B0));
}

u32 func_00a39284(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 0x20000) >> 0x11;
}

u32 func_00a39294(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 0x10000) >> 0x10;
}

u16 func_00a392a4(u8 *arg0) {
    return (u16) (*(s32 *)((u8 *)(arg0) + 0x1DC));
}

u32 func_00a392b0(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x1D8)) >> 0x10;
}

u32 func_00a392bc(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x1DC)) >> 0x10;
}

s32 func_00a392c8(u8 *arg0) {
    if ((u32) (*(u32 *)((u8 *)(data_00ca8920) + 0x13C)) > (u32) ((u32) (*(u32 *)((u8 *)(arg0) + 0x1B8)) >> 0x18)) {
        return 1;
    }
    return 0;
}

u32 func_00a392ec(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 0x40000) >> 0x12;
}

u32 func_00a392fc(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 0x8000) >> 0xF;
}

s32 func_00a3930c(u8 *arg0, s32 arg1) {
    s32 var_r0;

    var_r0 = (*(s32 *)((u8 *)(arg0) + 0x1CC)) & (1 << (arg1 & 0x1F));
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

void func_00a39324(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x1A0));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x1A4));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x1A8));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}

u32 func_00a3934c(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x1E0)) >> 0x10;
}

s32 func_00a39358(u8 *self) {
    return (*(s32 *)((u8 *)(self) + 0x1EC));
}

u32 func_00a39360(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 0x800000) >> 0x17;
}
