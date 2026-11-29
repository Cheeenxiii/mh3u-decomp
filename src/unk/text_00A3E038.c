#include "types.h"
#include "ptr.h"

u32 func_00a3e038(u8 *arg0) {
    return (u32) (LD(u32, arg0, 0xB0)) >> 0x18;
}

s32 func_00a3e044(u8 *arg0) {
    return (LD(s32, arg0, 0xB4)) & 1;
}
