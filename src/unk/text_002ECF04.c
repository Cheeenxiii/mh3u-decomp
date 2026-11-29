#include "types.h"
#include "ptr.h"

u32 func_002ecf04(u8 *arg0) {
    return (u32) (LD(s32, arg0, 8) << 8) >> 0x18;
}

void func_002ecf14(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 0xA) = arg1;
}
