#include "types.h"
#include "ptr.h"

u32 func_00a2fd48(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x1C) & 0x20000000) >> 0x1D;
}
