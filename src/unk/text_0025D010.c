#include "types.h"

void setButtonFlags(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_r1; s32 vv4;

    vv4 = (*(s32 *)((u8 *)(arg1) + 0)); var_r1 = (*(s32 *)((u8 *)(arg1) + 4));
    if (arg2 & 0x200) {
        var_r1 |= 0x4000;
    }
    if (arg2 & 0x100) {
        var_r1 |= 0x2000;
    }
    if (arg2 & 0x1000) {
        var_r1 |= 0x8000;
    }
    (*(s32 *)((u8 *)(arg0) + 4)) = var_r1;
    (*(s32 *)((u8 *)(arg0) + 0)) = (s32) vv4;
}

void func_0025d03c(void)
{
}
