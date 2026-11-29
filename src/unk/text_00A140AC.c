#include "types.h"

void func_00a140b8(u8 *arg0, u8 *arg1) { s32 vv4;
    vv4 = (*(s32 *)((u8 *)(arg1) + 0xD4)); (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xD0));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) vv4;
}

s32 func_00a140ac(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xE0)) & 1;
}


s32 func_00a140c8(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xE4));
}

u32 func_00a140d0(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xE0)) & 2) >> 1;
}

u32 func_00a140e0(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xE0)) & 4) >> 2;
}

s16 func_00a140f0(u8 *arg0) {
    return (s16) (*(s32 *)((u8 *)(arg0) + 0xEC));
}

s32 func_00a140fc(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xF0));
}

s32 func_00a14104(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xF4));
}

s32 func_00a1410c(u8 *arg0) {
    return (s32) (*(s32 *)((u8 *)(arg0) + 0xEC)) >> 0x10;
}
