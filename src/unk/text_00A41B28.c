#include "types.h"

u32 func_00a41b28(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 8) >> 3;
}

u16 func_00a41b38(u8 *arg0) {
    return (u16) (*(s32 *)((u8 *)(arg0) + 0x114));
}

u32 func_00a41b44(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x110)) >> 0x10;
}
