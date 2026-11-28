#include "types.h"

s32 func_0058be04(s32, s32);

void func_002535c4(u8 *arg0, u8 *arg1) {
    s32 temp_r0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x10));
    if (temp_r0 != 0) {
        func_0058be04(temp_r0, (*(s32 *)((u8 *)(arg1) + 0x24)));
    }
}

void func_002535dc(void)
{
}
