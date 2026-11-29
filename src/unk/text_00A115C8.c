#include "types.h"

s8 func_00a115c8(u8 *self) {
    return (*(s8 *)((u8 *)(self) + 0xC));
}

u32 func_00a115d0(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x24)) & 2) >> 1;
}

f32 func_00a115e0(u8 *self) {
    return (*(f32 *)((u8 *)(self) + 0x48));
}
