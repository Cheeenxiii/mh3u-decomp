#include "types.h"
#include "ptr.h"

void func_00990dec(void)
{
}

s32 func_00990df0(u8 *arg0, u8 *arg1, s32 arg2) {
    return *(s32 *)(LD(s32, LDP(u8, arg0, 0x14), 0x6C) + ((LD(s32, arg1, 0x14) + arg2) * 4));
}
