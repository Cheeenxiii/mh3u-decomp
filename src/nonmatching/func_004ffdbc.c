/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u8 data_0050d0d0[];
extern u8 data_0050d0f4[];

s32 func_004ffdbc(s32 arg0, s32 arg1)
{
    u32 temp;
    u8 *ptr;

    if (func_0010b828() == 0) {
        return 0;
    }

    if ((u32)arg1 >= 0x8000) {
        arg1 = 0x7fff;
    }

    temp = *(u16 *)(data_0050d0d0 + arg0);
    ptr = (u8 *)(arg0 + (temp << 2) + 0x1000);
    ptr = *(u8 **)(ptr + 0xa0);

    *(u16 *)(ptr + 0x1c) = arg1;
    *(u32 *)ptr |= 0x20000000;

    return 1;
}
