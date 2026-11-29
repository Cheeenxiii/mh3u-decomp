#include "types.h"
#include "ptr.h"

s8 func_00a115c8(u8 *self) {
    return (LD(s8, self, 0xC));
}

u32 func_00a115d0(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x24) & 2) >> 1;
}

f32 func_00a115e0(u8 *self) {
    return (LD(f32, self, 0x48));
}
