#include "types.h"

u32 func_00a0c66c(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 4) >> 2;
}

u32 func_00a0c67c(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 0x100) >> 8;
}

u32 func_00a0c68c(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x114)) << 8) >> 0x18;
}

u32 func_00a0c69c(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x118)) << 0x14) >> 0x1C;
}
