#include "types.h"

u32 func_00a41d30(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x118)) >> 0x10;
}

u32 func_00a41d3c(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 0x100) >> 8;
}

s32 func_00a41d4c(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x11C));
}
