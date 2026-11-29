#include "types.h"

s32 func_00a0c40c(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x118)) & 0xF;
}

u32 func_00a0c418(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0x114)) * 0x10) >> 0x1C;
}

u32 func_00a0c428(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 8) >> 3;
}

u32 func_00a0c438(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x110)) >> 0x10;
}

u32 func_00a0c444(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 0x200) >> 9;
}
