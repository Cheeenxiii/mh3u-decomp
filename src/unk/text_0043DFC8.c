#include "types.h"

s32 func_00400724(s32, u8 *, s32, s32);

void func_0043dfc8(s32 arg0, u8 *arg1, s32 arg2) {
    u32 temp;

    if (func_00400724(arg0, arg1, arg2, 0) == 0) {
        temp = *(u32 *)(arg1 + 0xC);
        temp = temp | 1;
        *(u16 *)(arg1 + 0xC) = (u16)temp;
    }
}
