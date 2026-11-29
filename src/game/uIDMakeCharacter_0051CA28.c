#include "types.h"
#include "ptr.h"

extern P(u8) data_00c1bcb0;

u32 func_0051ca28(void) {
    return (u32) (LD(s32, data_00c1bcb0, 0xDC) & 0x10000) >> 0x10;
}
