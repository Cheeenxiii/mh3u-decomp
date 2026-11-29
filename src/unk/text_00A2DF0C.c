#include "types.h"
#include "ptr.h"

u32 func_00a2df0c(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x158) & 8) >> 3;
}
