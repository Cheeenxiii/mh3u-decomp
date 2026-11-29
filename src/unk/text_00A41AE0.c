#include "types.h"
#include "ptr.h"

f32 func_00a41ae0(u8 *arg0) {
    return (LD(f32, arg0, 0x4C));
}

void func_00a41ae8(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0) = (s32) (LD(s32, arg1, 0x38));
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 0x3C));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0x40));
    LD(f32, arg0, 0xC) = 0.0f;
}

f32 func_00a41b10(u8 *self) {
    return (LD(f32, self, 0x48));
}

u32 func_00a41b18(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x138) << 8) >> 0x1C;
}

u32 func_00a41b28(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xF0) & 8) >> 3;
}

u16 func_00a41b38(u8 *arg0) {
    return (u16) (LD(s32, arg0, 0x114));
}

u32 func_00a41b44(u8 *arg0) {
    return (u32) (LD(u32, arg0, 0x110)) >> 0x10;
}
