#include "types.h"

s32 func_0083f5c0(u8 *, s32, s32);
s32 func_00856e0c(u8 *);

void func_007add8c(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    func_0083f5c0(arg0, arg1 + 0x20, 0);
    func_00856e0c(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x15C)) = 1;
    temp_r0 = (*(void **)((u8 *)(arg0) + 0x2020));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x15C)) = 0x91;
    }
}
