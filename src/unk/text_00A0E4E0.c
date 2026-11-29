#include "types.h"
#include "ptr.h"

u32 func_00a0e4e0(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x70) & 4) >> 2;
}
