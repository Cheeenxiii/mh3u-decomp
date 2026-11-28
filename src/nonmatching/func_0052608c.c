/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 toggleFlag_0053467c(s32, s32);
s32 func_00888db4(s32 *, s32, s32, s32, s32, s32);
extern s32 data_00beb6d0;

void func_0052608c(u8 *arg0, s32 arg1) {
    s32 sp8;
    s32 temp_r4;

    temp_r4 = (*(s32 *)((u8 *)(arg0) + 0x34));
    if (temp_r4 != 0) {
        func_00888db4(&sp8, data_00beb6d0, 1, 0x1B, 0, 0);
        toggleFlag_0053467c(temp_r4, arg1);
    }
}
