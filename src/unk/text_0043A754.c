#include "types.h"

void func_0043a754(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0xB7)) = 1;
    (*(s8 *)((u8 *)(arg0) + 0xB8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xBC)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0xC8)) = 1;
    (*(s32 *)((u8 *)(arg0) + 0xC0)) = 0;
}

s8 func_0043a774(u8 *arg0) {
    return (*(s8 *)((u8 *)(arg0) + 0xC8));
}

s8 func_0043a77c(u8 *arg0) {
    return (*(s8 *)((u8 *)(arg0) + 0xB8));
}

void func_0043a784(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        (*(s8 *)((u8 *)(arg0) + 0xB7)) = 1;
        (*(s8 *)((u8 *)(arg0) + 0xB8)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0xBC)) = 0;
        (*(s8 *)((u8 *)(arg0) + 0xC8)) = 1;
        return;
    }
    (*(s8 *)((u8 *)(arg0) + 0xB7)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0xB8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xBC)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0xC8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC0)) = 0;
}

void func_0043a7c0(u8 *arg0, s32 arg1) {
    if (arg1 != 0) {
        (*(s8 *)((u8 *)(arg0) + 0xB7)) = 1;
        (*(s8 *)((u8 *)(arg0) + 0xB8)) = 1;
        (*(s8 *)((u8 *)(arg0) + 0xC8)) = 0;
        (*(s32 *)((u8 *)(arg0) + 0xC0)) = 0;
        return;
    }
    (*(s8 *)((u8 *)(arg0) + 0xB7)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0xB8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xBC)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0xC8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0xC0)) = 0;
}
