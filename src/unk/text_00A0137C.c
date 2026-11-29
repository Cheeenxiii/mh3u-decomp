#include "types.h"
#include "ptr.h"

u32 func_00a0137c(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x68) & 8) >> 3;
}

s32 func_00a0138c(u8 *self) {
    return (LD(s32, self, 0x64));
}
