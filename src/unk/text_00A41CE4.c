#include "types.h"

u32 func_00a41ce4(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 4) >> 2;
}

s32 func_00a41cf4(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x148));
}
