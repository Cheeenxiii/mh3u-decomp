#include "types.h"
#include "ptr.h"

u32 func_00a40924(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x50) << 0x15) >> 0x1D;
}
