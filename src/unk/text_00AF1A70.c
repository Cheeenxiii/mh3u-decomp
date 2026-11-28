#include "types.h"

void func_00af1a70(u8 *arg0, s32 *arg1) {
    (*(s8 *)((u8 *)(arg0) + 4)) = 1;
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) *arg1;
}

void func_00af1a84(u8 *arg0, s32 *arg1, s8 arg2) {
    (*(s8 *)((u8 *)(arg0) + 4)) = 4;
    (*(s8 *)((u8 *)(arg0) + 6)) = arg2;
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) *arg1;
}

void func_00af1a9c(u8 *arg0, s32 *arg1, s32 arg2) {
    (*(s8 *)((u8 *)(arg0) + 4)) = 3;
    (*(s32 *)((u8 *)(arg0) + 0x10)) = arg2;
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) *arg1;
}

void func_00af1ab4(u8 *arg0, s32 *arg1, s16 arg2) {
    (*(s8 *)((u8 *)(arg0) + 4)) = 2;
    (*(s16 *)((u8 *)(arg0) + 6)) = arg2;
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) *arg1;
}
