#include "types.h"
#include "ptr.h"

u32 func_00a38c30(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x1A0) << 0x10) >> 0x18;
}

s8 func_00a38c40(u8 *arg0) {
    return (LD(s8, arg0, 0x70));
}

u32 func_00a38c48(u8 *arg0) {
    return (u32) (LD(u32, arg0, 0x1A0)) >> 0x18;
}
