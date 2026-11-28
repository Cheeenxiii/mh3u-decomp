/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001051cc(s32, s32 *);
s32 func_00319a44(s32, s32);

void func_001355f4(u8 *arg0, s32 arg2, s32 arg3) {
    s32 sp0;
    s32 sp4;
    s32 temp_r2;
    s32 temp_ret;

    if ((u32) ((*(s32 *)((u8 *)(arg0) + 0x2C)) + 8) <= (u32) (*(u32 *)((u8 *)(arg0) + 0x28))) {
        temp_ret = func_00319a44(arg2, arg3);
        temp_r2 = SECOND_REG(temp_ret);
        sp0 = temp_ret;
        sp4 = temp_r2;
        func_001051cc((*(s32 *)((u8 *)(arg0) + 0x24)) + (*(s32 *)((u8 *)(arg0) + 0x2C)), &sp0);
        (*(s32 *)((u8 *)(arg0) + 0x2C)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x2C)) + 8);
    }
}
