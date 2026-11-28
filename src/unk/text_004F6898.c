#include "types.h"

extern u32 data_00b71184;
s32 func_004eff00();

void func_004f6898(u32 *p)
{
    *p = (u32)&data_00b71184;
}

s32 func_004f68a8(void) {
    return func_004eff00() + 0x1A0;
}
