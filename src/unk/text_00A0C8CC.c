#include "types.h"
#include "ptr.h"

u32 func_00a0c8cc(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x118) << 0xC) >> 0x1C;
}
