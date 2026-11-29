#include "types.h"

void func_00a14b18(s32 *arg0, u8 *arg1) {
    *arg0 = (*(s32 *)((u8 *)(arg1) + 0xCC));
}

u8 func_00a14b24(u8 *arg0) {
    return (u8) (*(s32 *)((u8 *)(arg0) + 0xE8));
}

u32 func_00a14b30(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xE0)) & 8) >> 3;
}

s32 func_00a14b40(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0xD8)) & 0xF;
}

u32 func_00a14b4c(u8 *arg0) {
    return (u32) ((*(s32 *)((u8 *)(arg0) + 0xD8)) << 0x14) >> 0x18;
}

void func_00a14b5c(s32 *arg0, u8 *arg1) {
    *arg0 = (*(s32 *)((u8 *)(arg1) + 0xBC));
}
