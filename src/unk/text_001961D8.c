#include "types.h"
#include "ptr.h"

u32 func_001961d8(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x104) * 0x10) >> 0x1C;
}
