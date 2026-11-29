#include "types.h"
#include "ptr.h"

s32 func_00a0d268(u8 *arg0) {
    return (LD(s32, arg0, 0x38));
}

void func_00a0d270(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;

    temp_r1 = LDP(void, arg1, 0x30);
    LD(s32, arg0, 0) = (s32) (LD(s32, temp_r1, 0x50));
    LD(s32, arg0, 4) = (s32) (LD(s32, temp_r1, 0x54));
    LD(s32, arg0, 8) = (s32) (LD(s32, temp_r1, 0x58));
    LD(f32, arg0, 0xC) = 0.0f;
}

void func_00a0d29c(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;

    temp_r1 = LDP(void, arg1, 0x30);
    LD(s32, arg0, 0) = (s32) (LD(s32, temp_r1, 0x60));
    LD(s32, arg0, 4) = (s32) (LD(s32, temp_r1, 0x64));
    LD(s32, arg0, 8) = (s32) (LD(s32, temp_r1, 0x68));
    LD(f32, arg0, 0xC) = 0.0f;
}

s32 func_00a0d2c8(u8 *arg0) {
    return 1 & ~((u32) (LD(u32, arg0, 0x44)) >> 3);
}

f32 func_00a0d2d8(u8 *arg0) {
    return (LD(f32, LDP(void, arg0, 0x30), 0x1C4));
}

void func_00a0d2e4(u8 *arg0, u8 *arg1) {
    u8 *temp_r1;

    temp_r1 = LDP(void, arg1, 0x30);
    LD(s32, arg0, 0) = (s32) (LD(s32, temp_r1, 0x1B0));
    LD(s32, arg0, 4) = (s32) (LD(s32, temp_r1, 0x1B4));
    LD(s32, arg0, 8) = (s32) (LD(s32, temp_r1, 0x1B8));
    LD(f32, arg0, 0xC) = 0.0f;
}

u32 func_00a0d310(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x40) * 4) >> 0x1C;
}

u32 func_00a0d320(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x44) & 0x10) >> 4;
}

void func_00a0d330(u8 *arg0, f32 farg0) {
    f32 var_s0;
    u8 *temp_r0;

    var_s0 = farg0;
    temp_r0 = LDP(void, arg0, 0x30);
    if ((LD(f32, temp_r0, 0x1C0) >= var_s0)) { } else {
        var_s0 = 0.0f;
    }
    LD(f32, temp_r0, 0x1C4) = var_s0;
}

void func_00a0d350(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    temp_r0 = LDP(void, arg0, 0x30);
    temp_r0_2 = temp_r0 + 0x1B0;
    LD(s32, temp_r0, 0x1B0) = (s32) (LD(s32, arg1, 0));
    LD(s32, temp_r0_2, 4) = (s32) (LD(s32, arg1, 4));
    LD(s32, temp_r0_2, 8) = (s32) (LD(s32, arg1, 8));
    LD(f32, temp_r0_2, 0xC) = 0.0f;
}

u32 func_00a0d37c(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x40) << 0x10) >> 0x15;
}

s32 func_00a0d38c(u8 *arg0) {
    if (!(LD(s32, LDP(void, arg0, 0x30), 0x1CC) & 8)) {
        return 1;
    }
    return 0;
}

f32 func_00a0d3a4(u8 *arg0) {
    return (LD(f32, LDP(void, arg0, 0x30), 0x18C));
}

f32 func_00a0d3b0(u8 *arg0) {
    return (LD(f32, LDP(void, arg0, 0x30), 0x188));
}

u32 func_00a0d3bc(u8 *arg0) {
    return (u32) (LD(f32, LDP(void, arg0, 0x30), 0x184));
}

s32 func_00a0d3d0(u8 *arg0) {
    s32 var_r0;

    var_r0 = LD(s32, LDP(void, arg0, 0x30), 0x1cc) & 0x2;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

s32 func_00a0d3e4(u8 *arg0) {
    if (!(LD(s32, LDP(void, arg0, 0x30), 0x1CC) & 4)) {
        return 1;
    }
    return 0;
}

u32 func_00a0d3fc(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x44) & 4) >> 2;
}

f32 func_00a0d40c(u8 *arg0) {
    return (LD(f32, LDP(void, arg0, 0x30), 0x1C0));
}

s32 func_00a0d418(u8 *arg0) {
    s32 var_r0;

    var_r0 = LD(s32, LDP(void, arg0, 0x30), 0x1cc) & 0x1;
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

void func_00a0d42c(u8 *arg0, f32 farg0) {
    LD(f32, LDP(void, arg0, 0x30), 0x1C0) = farg0;
}

s32 func_00a0d438(u8 *arg0) {
    return (LD(s32, arg0, 0x3C));
}
