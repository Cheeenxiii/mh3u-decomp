#include "types.h"
#include "ptr.h"

u32 func_00a2fe08(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x20) * 0x10) >> 0x14;
}

u16 func_00a2fe18(u8 *arg0) {
    return (u16) (LD(s32, arg0, 0x1C));
}

u8 func_00a2fe24(u8 *arg0) {
    return (u8) (LD(s32, arg0, 0x24));
}

u32 func_00a2fe30(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x1C) * 8) >> 0x13;
}
