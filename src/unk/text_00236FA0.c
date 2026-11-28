#include "types.h"

void func_00236fa0(u8 *arg0, s32 arg1, s32 arg2) {
    (*(s32 *)((u8 *)(arg0) + 0xA0)) = arg1;
    (*(s32 *)((u8 *)((arg0 + 0xA0)) + 8)) = arg2;
}
