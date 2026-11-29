#include "types.h"

u32 func_00a0137c(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x68)) & 8) >> 3;
}

s32 func_00a0138c(u8 *self) {
    return (*(s32 *)((u8 *)(self) + 0x64));
}
