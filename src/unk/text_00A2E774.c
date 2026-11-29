#include "types.h"

f32 func_00a2e774(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x50));
}

void func_00a2e77c(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = (*(f32 *)((u8 *)(arg1) + 0x6C));
    temp_s1 = (*(f32 *)((u8 *)(arg1) + 0x68));
    if (temp_s0 < 0.0f) {
        (*(f32 *)((u8 *)(arg0) + 0)) = (f32) (temp_s1 + temp_s0);
        (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s0 * -2.0f);
        return;
    }
    (*(f32 *)((u8 *)(arg0) + 0)) = (f32) (temp_s1 - temp_s0);
    (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s0 * 2.0f);
}

f32 func_00a2e7d0(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x40));
}

void func_00a2e7d8(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = (*(f32 *)((u8 *)(arg1) + 0x64));
    temp_s1 = (*(f32 *)((u8 *)(arg1) + 0x60));
    if (temp_s0 < 0.0f) {
        (*(f32 *)((u8 *)(arg0) + 0)) = (f32) (temp_s1 + temp_s0);
        (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s0 * -2.0f);
        return;
    }
    (*(f32 *)((u8 *)(arg0) + 0)) = (f32) (temp_s1 - temp_s0);
    (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s0 * 2.0f);
}

f32 func_00a2e82c(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x4C));
}

f32 func_00a2e834(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x30));
}

void func_00a2e83c(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = (*(f32 *)((u8 *)(arg1) + 0x5C));
    temp_s1 = (*(f32 *)((u8 *)(arg1) + 0x58));
    if (temp_s0 < 0.0f) {
        (*(f32 *)((u8 *)(arg0) + 0)) = (f32) (temp_s1 + temp_s0);
        (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s0 * -2.0f);
        return;
    }
    (*(f32 *)((u8 *)(arg0) + 0)) = (f32) (temp_s1 - temp_s0);
    (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s0 * 2.0f);
}

f32 func_00a2e890(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x3C));
}

f32 func_00a2e898(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x48));
}

f32 func_00a2e8a0(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x54));
}

f32 func_00a2e8a8(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x38));
}

f32 func_00a2e8b0(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x44));
}

f32 func_00a2e8b8(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x2C));
}

f32 func_00a2e8c0(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x28));
}

f32 func_00a2e8c8(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x34));
}
