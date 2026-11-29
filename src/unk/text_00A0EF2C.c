#include "types.h"
#include "ptr.h"

u32 func_00a0ef2c(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x70) & 8) >> 3;
}

s32 func_00a0ef3c(u8 *arg0) {
    return (LD(s32, arg0, 0x70)) & 1;
}

f32 func_00a0ef48(u8 *arg0) {
    return (LD(f32, arg0, 0xC));
}
