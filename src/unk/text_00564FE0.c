#include "types.h"
#include "ptr.h"

u32 func_00564fe0(u8 *arg0) {
    return (u32) (LD(s32, arg0, 4) & 0x800) >> 0xB;
}
