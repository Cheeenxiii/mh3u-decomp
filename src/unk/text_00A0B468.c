#include "types.h"

u32 func_00a0b468(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF8)) & 8) >> 3;
}

f32 func_00a0b478(u8 *arg0) {
    return (*(f32 *)((u8 *)(arg0) + 0xFC));
}
