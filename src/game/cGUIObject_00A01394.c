#include "types.h"
#include "ptr.h"

u32 func_00a01394(u8 *self) {
    return (u32) (LD(s32, self, 0x68) & 0x20000) >> 0x11;
}
