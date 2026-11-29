#include "types.h"
#include "ptr.h"

u32 func_00a18860(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xF4) << 0x16) >> 0x1E;
}

u32 func_00a18870(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xF4) << 0x14) >> 0x1E;
}

u32 func_00a18880(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xF4) << 0xC) >> 0x1C;
}

u32 func_00a18890(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xF4) << 0xA) >> 0x1E;
}
