#include "types.h"

u32 func_002ec528(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 8)) >> 0x18;
}

void func_002ec534(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xB)) = arg1;
}

u8 func_002ec53c(u8 *arg0) {
    return (u8) (*(s32 *)((u8 *)(arg0) + 0xC));
}

void func_002ec548(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xA0));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xA4));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xA8));
    (*(f32 *)((u8 *)(arg0) + 0xC)) = 0.0f;
}

void func_002ec570(u8 *arg0, s8 arg1) {
    (*(s8 *)((u8 *)(arg0) + 0xC)) = arg1;
}

void func_002ec578(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0xA0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0));
    (*(s32 *)((u8 *)(arg0) + 0xA4)) = (s32) (*(s32 *)((u8 *)(arg1) + 4));
    (*(s32 *)((u8 *)(arg0) + 0xA8)) = (s32) (*(s32 *)((u8 *)(arg1) + 8));
}

f32 func_002ec594(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0x58)) * 57.295776f;
}

u32 func_002ec5a8(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xC)) << 0x10) >> 0x18;
}
