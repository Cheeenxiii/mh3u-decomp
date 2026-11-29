#include "types.h"

void func_00a1833c(u8 *arg0, u8 *arg1) { s32 vv4;
    vv4 = (*(s32 *)((u8 *)(arg1) + 0x10C)); (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0x108));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) vv4;
}

s32 func_00a18330(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xEC)) & 1;
}


s32 func_00a1834c(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xF0));
}

u32 func_00a18354(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xEC)) & 2) >> 1;
}

u32 func_00a18364(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xEC)) & 4) >> 2;
}

u32 func_00a18374(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xF4)) << 0x10) >> 0x1C;
}

s16 func_00a18384(u8 *arg0) {
    return (s16) (*(s32 *)((u8 *)(arg0) + 0xF8));
}

s32 func_00a18390(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xFC));
}

s32 func_00a18398(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x100));
}

s32 func_00a183a0(u8 *arg0) {
    return (s32) (*(s32 *)((u8 *)(arg0) + 0xF8)) >> 0x10;
}
