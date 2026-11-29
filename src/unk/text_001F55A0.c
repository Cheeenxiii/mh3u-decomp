#include "types.h"
#include "ptr.h"

void func_001f55a0(u8 *arg0, s32 arg1, u32 arg2) {
    if ((u32) (LD(u32, arg0, 0x4C)) > arg2) {
        LD(s32, *(s32 *)(LD(s32, arg0, 0x48) + (arg2 * 4)), 8) = arg1;
    }
}

u32 func_001f55bc(u8 *arg0) {
    return (u32) (LD(f32, arg0, 0x34));
}

void func_001f55cc(u8 *arg0, u32 arg1) {
    if (LD(s32, arg0, 0x50) != 0) {
        LD(f32, arg0, 0x34) = (f32) arg1;
    }
}
