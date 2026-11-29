#include "types.h"
#include "ptr.h"

s32 func_00a3d57c(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = *LDP(s32, arg0, 4);
    return temp_r0 & ~(temp_r0 >> 0x1F);
}

u32 func_00a3d58c(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xB0) & 8) >> 3;
}
