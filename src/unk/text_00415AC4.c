#include "types.h"

s32 func_0041561c(s32, s32 *, s32, s32);
s32 func_00a3e9e8(u8 *self);
extern u8 *data_00ca8950;

s32 func_00415ac4(s32 arg0) {
    s32 sp0;

    if (func_0041561c(arg0, &sp0, 3, 0) != 0) {
        return sp0;
    }
    return -1;
}

s32 checkState(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;

    temp_r0 = func_00a3e9e8(data_00ca8950);
    if ((*(u8 *)((u8 *)(arg0) + 0x120)) != arg1) {
        return 5;
    }
    temp_r1 = (*(s32 *)((u8 *)(arg0) + 0x11C));
    if (temp_r1 & 1) {
        return 4;
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x124)) != 0) {
        return 2;
    }
    if (temp_r0 != 0) {
        return 3;
    }
    (*(u8 *)((u8 *)(arg0) + 0x120)) = 0U;
    (*(s32 *)((u8 *)(arg0) + 0x11C)) = (s32) (temp_r1 & ~2);
    return 0;
}
