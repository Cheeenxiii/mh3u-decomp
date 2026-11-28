#include "types.h"

s32 func_0019a888(s32, s32, s32);
s32 func_00a2ff90(u8 *, s32);
extern s32 data_00ca8598;

void func_00199954(u8 *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_0019a888(arg1, arg2, 0);
    if (temp_r0 != 0) {
        func_00a2ff90(arg0, temp_r0);
        return;
    }
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) (*(s32 *)((u8 *)(&data_00ca8598) + 0));
    (*(s32 *)((u8 *)(arg0) + 4)) = (s32) (*(s32 *)((u8 *)(&data_00ca8598) + 4));
}
