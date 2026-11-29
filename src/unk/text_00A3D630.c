#include "types.h"
#include "ptr.h"

u32 func_00a3d630(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xB0) & 0x10) >> 4;
}

s32 func_00a3d640(u8 *arg0) {
    return (LD(s32, arg0, 0xB0)) & 1;
}

u32 func_00a3d64c(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xB0) & 2) >> 1;
}

u32 func_00a3d65c(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xB0) & 4) >> 2;
}

u32 func_00a3d66c(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0xB0) & 0x20) >> 5;
}

u32 func_00a3d67c(u8 *arg0) {
    return (u32) (LD(u32, arg0, 0xB0)) >> 0x10;
}
