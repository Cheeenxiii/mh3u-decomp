#include "types.h"
#include "ptr.h"

u32 func_00a0c454(u8 *self) {
    return (u32) (LD(s32, self, 0xF0) & 2) >> 1;
}

u32 func_00a0c464(u8 *self) {
    return (u32) (LD(s32, self, 0xF0) & 0x10) >> 4;
}
