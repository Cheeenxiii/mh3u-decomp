#include "types.h"
#include "ptr.h"

u32 func_00a3dec0(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xB0) << 8) >> 0x10;
}

u8 func_00a3ded0(u8 *arg0) {
    return (u8) (LD(s32, arg0, 0xB0));
}

f32 func_00a3dedc(u8 *arg0) {
    return (LD(f32, arg0, 0xB8));
}

f32 func_00a3dee4(u8 *arg0) {
    return (LD(f32, arg0, 0xBC));
}

s32 func_00a3deec(u8 *arg0) {
    return (LD(s32, arg0, 0x94));
}

u32 func_00a3def4(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xB4) & 0x8000) >> 0xF;
}

u32 func_00a3df04(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x60) * 0x10) >> 0x1C;
}

u32 func_00a3df14(u8 *arg0) {
    return (u32) (LD(u32, arg0, 0x60)) >> 0x1C;
}

u32 func_00a3df20(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xB4) & 2) >> 1;
}
