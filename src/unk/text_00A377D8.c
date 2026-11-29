#include "types.h"
#include "ptr.h"

u32 func_00a377d8(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x30) << 0x15) >> 0x15;
}

void func_00a377e8(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0) = (s32) (LD(s32, arg1, 0x48));
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 0x4C));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0x50));
    LD(f32, arg0, 0xC) = 0.0f;
}
