#include "types.h"

s32 func_0083cbe0(u8 *);
s32 func_005bf968(s32, u8 *, s32);
extern s32 data_00c1bff8;

void func_006f3498(void)
{
}

void func_006f349c(u8 *arg0) {
    if (((*(u8 *)((u8 *)(arg0) + 0x15)) == 0) && (func_005bf968(data_00c1bff8, arg0, 6) != 0)) {
        func_0083cbe0(arg0);
    }
}
