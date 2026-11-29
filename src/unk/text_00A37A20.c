#include "types.h"
#include "ptr.h"

u32 func_00a37a20(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x94) << 0x10) >> 0x18;
}

u8 func_00a37a30(u8 *arg0) {
    return (u8) (LD(s32, arg0, 0x98));
}
