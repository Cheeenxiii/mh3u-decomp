#include "types.h"
#include "ptr.h"

u32 func_00a0b468(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xF8) & 8) >> 3;
}

f32 func_00a0b478(u8 *arg0) {
    return (LD(f32, arg0, 0xFC));
}
