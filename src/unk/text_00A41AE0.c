#include "types.h"

f32 func_00a41ae0(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x4C));
}

void func_00a41ae8(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x38));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x3C));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x40));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}

f32 func_00a41b10(u8 *self) {
    return (*(f32 *)((u8 *)(self) + 0x48));
}

u32 func_00a41b18(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x138)) << 8) >> 0x1C;
}

u32 func_00a41b28(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 8) >> 3;
}

u16 func_00a41b38(u8 *arg0) {
    return (u16) (*(s32 *)((u8 *)(arg0) + 0x114));
}

u32 func_00a41b44(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x110)) >> 0x10;
}
