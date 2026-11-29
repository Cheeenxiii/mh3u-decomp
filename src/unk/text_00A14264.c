#include "types.h"
#include "ptr.h"

u32 func_00a14264(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xE8) << 0x16) >> 0x1E;
}

u32 func_00a14274(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xE8) << 0x14) >> 0x1E;
}

u32 func_00a14284(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xE8) << 0x10) >> 0x1C;
}

u32 func_00a14294(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xE8) << 0xE) >> 0x1E;
}
