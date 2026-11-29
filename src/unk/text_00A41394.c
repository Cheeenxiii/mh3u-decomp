#include "types.h"
#include "ptr.h"

s32 func_00a41394(s32 arg0) {
    return (LD(s32, arg0 + 0x6000, 0xBB0)) & 1;
}

u32 func_00a413a8(s32 arg0) {
    return (u32) (LD(s32, arg0 + 0x6000, 0xBB0) & 0x10) >> 4;
}
