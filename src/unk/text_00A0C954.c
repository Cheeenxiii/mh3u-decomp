#include "types.h"
#include "ptr.h"

void func_00a0c954(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0) = (s32) (LD(s32, arg1, 0x170));
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 0x174));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0x178));
    LD(f32, arg0, 0xC) = 0.0f;
}

void func_00a0c97c(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0) = (s32) (LD(s32, arg1, 0x160));
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 0x164));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0x168));
    LD(f32, arg0, 0xC) = 0.0f;
}

s32 func_00a0c9a4(u8 *arg0) {
    return (LD(s32, arg0, 0x10C));
}

u16 func_00a0c9ac(u8 *arg0) {
    return (u16) (LD(s32, arg0, 0x114));
}
