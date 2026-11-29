#include "types.h"

u32 func_00a0ef2c(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x70)) & 8) >> 3;
}

s32 func_00a0ef3c(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x70)) & 1;
}

f32 func_00a0ef48(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0xC));
}
