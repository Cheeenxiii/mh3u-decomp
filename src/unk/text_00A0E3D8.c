#include "types.h"
#include "ptr.h"

u32 func_00a0e3d8(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x118) & 8) >> 3;
}

f32 func_00a0e3e8(u8 *arg0) {
    return (LD(f32, arg0, 0x11C));
}
