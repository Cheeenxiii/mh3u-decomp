#include "types.h"
#include "ptr.h"

u32 func_00a2d3c0(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x64) & 0x100) >> 8;
}
