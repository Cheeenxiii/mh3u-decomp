#include "types.h"

void func_00990dec(void)
{
}

s32 func_00990df0(u8 *arg0, u8 *arg1, s32 arg2) {
    return *(s32 *)((*(s32 *)((u8 *)((*(u8 **)((u8 *)(arg0) + 0x14))) + 0x6C)) + (((*(s32 *)((u8 *)(arg1) + 0x14)) + arg2) * 4));
}
