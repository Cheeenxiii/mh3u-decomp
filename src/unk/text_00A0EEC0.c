#include "types.h"
#include "ptr.h"

u32 func_00a0eec0(u8 *self) {
    return (u32) (LD(s32, self, 0x70) & 0x400000) >> 0x16;
}
