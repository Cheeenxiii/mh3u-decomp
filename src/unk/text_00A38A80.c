#include "types.h"

void func_00a38a80(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = (*(f32 *)((u8 *)(arg1) + 0x10C));
    temp_s1 = (*(f32 *)((u8 *)((arg1 + 0x10C)) + 4));
    if (temp_s0 < temp_s1) {
        (*(f32 *)((u8 *)(arg0) + 0)) = temp_s0;
        (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s1 - temp_s0);
        return;
    }
    (*(f32 *)((u8 *)(arg0) + 0)) = temp_s1;
    (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s0 - temp_s1);
}

void func_00a38aa8(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = (*(f32 *)((u8 *)(arg1) + 0xFC));
    temp_s1 = (*(f32 *)((u8 *)((arg1 + 0xFC)) + 4));
    if (temp_s0 < temp_s1) {
        (*(f32 *)((u8 *)(arg0) + 0)) = temp_s0;
        (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s1 - temp_s0);
        return;
    }
    (*(f32 *)((u8 *)(arg0) + 0)) = temp_s1;
    (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s0 - temp_s1);
}

void func_00a38ad0(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = (*(f32 *)((u8 *)(arg1) + 0x104));
    temp_s1 = (*(f32 *)((u8 *)((arg1 + 0x104)) + 4));
    if (temp_s0 < temp_s1) {
        (*(f32 *)((u8 *)(arg0) + 0)) = temp_s0;
        (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s1 - temp_s0);
        return;
    }
    (*(f32 *)((u8 *)(arg0) + 0)) = temp_s1;
    (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s0 - temp_s1);
}

void func_00a38af8(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = (*(f32 *)((u8 *)(arg1) + 0x114));
    temp_s1 = (*(f32 *)((u8 *)((arg1 + 0x114)) + 4));
    if (temp_s0 < temp_s1) {
        (*(f32 *)((u8 *)(arg0) + 0)) = temp_s0;
        (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s1 - temp_s0);
        return;
    }
    (*(f32 *)((u8 *)(arg0) + 0)) = temp_s1;
    (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s0 - temp_s1);
}

void func_00a38b20(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = (*(f32 *)((u8 *)(arg1) + 0x124));
    temp_s1 = (*(f32 *)((u8 *)((arg1 + 0x124)) + 4));
    if (temp_s0 < temp_s1) {
        (*(f32 *)((u8 *)(arg0) + 0)) = temp_s0;
        (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s1 - temp_s0);
        return;
    }
    (*(f32 *)((u8 *)(arg0) + 0)) = temp_s1;
    (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s0 - temp_s1);
}

void func_00a38b48(u8 *arg0, u8 *arg1) {
    f32 temp_s0;
    f32 temp_s1;

    temp_s0 = (*(f32 *)((u8 *)(arg1) + 0x11C));
    temp_s1 = (*(f32 *)((u8 *)((arg1 + 0x11C)) + 4));
    if (temp_s0 < temp_s1) {
        (*(f32 *)((u8 *)(arg0) + 0)) = temp_s0;
        (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s1 - temp_s0);
        return;
    }
    (*(f32 *)((u8 *)(arg0) + 0)) = temp_s1;
    (*(f32 *)((u8 *)(arg0) + 4)) = (f32) (temp_s0 - temp_s1);
}
