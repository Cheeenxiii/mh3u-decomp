#include "types.h"
#include "ptr.h"

u32 func_002ec528(u8 *arg0) {
    return (u32) (LD(u32, arg0, 8)) >> 0x18;
}

void func_002ec534(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0xB) = arg1;
}

u8 func_002ec53c(u8 *arg0) {
    return (u8) (LD(s32, arg0, 0xC));
}

void func_002ec548(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0) = (s32) (LD(s32, arg1, 0xA0));
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 0xA4));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0xA8));
    LD(f32, arg0, 0xC) = 0.0f;
}

void func_002ec570(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0xC) = arg1;
}

void func_002ec578(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0xA0) = (s32) (LD(s32, arg1, 0));
    LD(s32, arg0, 0xA4) = (s32) (LD(s32, arg1, 4));
    LD(s32, arg0, 0xA8) = (s32) (LD(s32, arg1, 8));
}

f32 func_002ec594(u8 *arg0) {
    return (LD(f32, arg0, 0x58)) * 57.295776f;
}

u32 func_002ec5a8(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xC) << 0x10) >> 0x18;
}
