#include "types.h"

u16 func_00a391a0(u8 *arg0) {
    return (u16) (*(s32 *)((u8 *)(arg0) + 0x1E4));
}

u32 func_00a391ac(u8 *arg0) {
    return (u32) (*(u32 *)((u8 *)(arg0) + 0x1B4)) >> 0x10;
}

u16 func_00a391b8(u8 *arg0) {
    return (u16) (*(s32 *)((u8 *)(arg0) + 0x1B8));
}

s32 func_00a391c4(void) {
    return 0x20;
}

u32 func_00a391cc(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF0)) & 0x400000) >> 0x16;
}
