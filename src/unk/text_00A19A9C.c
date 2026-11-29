#include "types.h"
#include "ptr.h"

void func_00a19a9c(s32 *arg0, u8 *arg1) {
    *arg0 = LD(s32, arg1, 0x104);
}

u8 func_00a19aa8(u8 *arg0) {
    return (u8) (LD(s32, arg0, 0xF4));
}

u32 func_00a19ab4(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xEC) & 8) >> 3;
}
