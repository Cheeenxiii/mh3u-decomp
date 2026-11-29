#include "types.h"
#include "ptr.h"

u32 func_00a2d99c(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x230) & 4) >> 2;
}

s32 func_00a2d9ac(u8 *arg0) {
    return (LD(s32, arg0, 0x230)) & 1;
}

u32 func_00a2d9b8(u8 *arg0) {
    return (u32) (LD(s32, arg0, 0x230) & 8) >> 3;
}

s8 func_00a2d9c8(u8 *arg0) {
    return (LD(s8, arg0, 0x154));
}
