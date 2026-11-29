#include "types.h"
#include "ptr.h"

u32 func_00a2d5d4(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x68) << 0x1D) >> 0x1E;
}
