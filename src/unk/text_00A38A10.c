#include "types.h"
#include "ptr.h"

void func_00a38a10(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0) = (s32) (LD(s32, arg1, 0x50));
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 0x54));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0x58));
    LD(f32, arg0, 0xC) = 0.0f;
}

void func_00a38a38(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0) = (s32) (LD(s32, arg1, 0x40));
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 0x44));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0x48));
    LD(f32, arg0, 0xC) = 0.0f;
}

u32 func_00a38a60(u8 *arg0) {
    return (u32) (LD(u32, arg0, 0xF8)) >> 0x10;
}

u16 func_00a38a6c(u8 *arg0) {
    return (u16) (LD(s32, arg0, 0xF8));
}

f32 func_00a38a78(u8 *arg0) {
    return (LD(f32, arg0, 0x60));
}

void func_00a38a80(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = LD(f32, arg1, 0x10C);
    temp_s1 = LD(f32, arg1 + 0x10C, 4);
    if (temp_s0 < temp_s1) {
        LD(f32, arg0, 0) = temp_s0;
        LD(f32, arg0, 4) = (f32) (temp_s1 - temp_s0);
        return;
    }
    LD(f32, arg0, 0) = temp_s1;
    LD(f32, arg0, 4) = (f32) (temp_s0 - temp_s1);
}

void func_00a38aa8(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = LD(f32, arg1, 0xFC);
    temp_s1 = LD(f32, arg1 + 0xFC, 4);
    if (temp_s0 < temp_s1) {
        LD(f32, arg0, 0) = temp_s0;
        LD(f32, arg0, 4) = (f32) (temp_s1 - temp_s0);
        return;
    }
    LD(f32, arg0, 0) = temp_s1;
    LD(f32, arg0, 4) = (f32) (temp_s0 - temp_s1);
}

void func_00a38ad0(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = LD(f32, arg1, 0x104);
    temp_s1 = LD(f32, arg1 + 0x104, 4);
    if (temp_s0 < temp_s1) {
        LD(f32, arg0, 0) = temp_s0;
        LD(f32, arg0, 4) = (f32) (temp_s1 - temp_s0);
        return;
    }
    LD(f32, arg0, 0) = temp_s1;
    LD(f32, arg0, 4) = (f32) (temp_s0 - temp_s1);
}

void func_00a38af8(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = LD(f32, arg1, 0x114);
    temp_s1 = LD(f32, arg1 + 0x114, 4);
    if (temp_s0 < temp_s1) {
        LD(f32, arg0, 0) = temp_s0;
        LD(f32, arg0, 4) = (f32) (temp_s1 - temp_s0);
        return;
    }
    LD(f32, arg0, 0) = temp_s1;
    LD(f32, arg0, 4) = (f32) (temp_s0 - temp_s1);
}

void func_00a38b20(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = LD(f32, arg1, 0x124);
    temp_s1 = LD(f32, arg1 + 0x124, 4);
    if (temp_s0 < temp_s1) {
        LD(f32, arg0, 0) = temp_s0;
        LD(f32, arg0, 4) = (f32) (temp_s1 - temp_s0);
        return;
    }
    LD(f32, arg0, 0) = temp_s1;
    LD(f32, arg0, 4) = (f32) (temp_s0 - temp_s1);
}

void func_00a38b48(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = LD(f32, arg1, 0x11C);
    temp_s1 = LD(f32, arg1 + 0x11C, 4);
    if (temp_s0 < temp_s1) {
        LD(f32, arg0, 0) = temp_s0;
        LD(f32, arg0, 4) = (f32) (temp_s1 - temp_s0);
        return;
    }
    LD(f32, arg0, 0) = temp_s1;
    LD(f32, arg0, 4) = (f32) (temp_s0 - temp_s1);
}

f32 func_00a38b70(s32 arg0, s32 arg1) {
    return (LD(f32, arg0 + (arg1 * 8), 0x140));
}
