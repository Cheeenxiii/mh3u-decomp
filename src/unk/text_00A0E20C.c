#include "types.h"

s32 func_00a0e20c(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x90)) & 0xF;
}

f32 func_00a0e218(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0xA8));
}

f32 func_00a0e220(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0xAC));
}

f32 func_00a0e228(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0xB0));
}

f32 func_00a0e230(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0xC8)) * 57.295776f;
}

f32 func_00a0e244(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0xCC)) * 57.295776f;
}

f32 func_00a0e258(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0xD0)) * 57.295776f;
}

void func_00a0e26c(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x98));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x9C));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xA0));
    (*(s32 *)((u8 *)(arg0) + 0xC)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xA4));
}

u32 func_00a0e290(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x90)) << 0x18) >> 0x1C;
}

void func_00a0e2a0(s32 *arg0, u8 *arg1) {
    *arg0 = (*(s32 *)((u8 *)(arg1) + 0x94));
}

u32 func_00a0e2ac(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x90)) << 0x10) >> 0x1C;
}
