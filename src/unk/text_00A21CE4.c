#include "types.h"

void func_00a21ce4(u8 *arg0, u8 *arg1) {
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xA0));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xA4));
    (*(s32 *)((u8 *)(arg0) + 8)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xA8));
    (*(s32 *)((u8 *)(arg0) + 0xC)) = (s32) (*(s32 *)((u8 *)(arg1) + 0xAC));
}

void func_00a21d08(s32 *arg0, u8 *arg1) {
    *arg0 = (*(s32 *)((u8 *)(arg1) + 0x98));
}

s32 func_00a21d14(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x94)) & 0xF;
}
