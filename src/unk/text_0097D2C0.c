// armcc build 791, flag set 5, unit nonmatching/func_0097d2c0.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0097d2c0(void *arg0, f32 arg1)
{
    u8 *p;
    f32 s1;

    p = (u8 *)arg0;
    s1 = *(f32 *)(p + 0x98);
    if (s1 == arg1)
    {
        return;
    }
    *(f32 *)(p + 0x98) = arg1;
    *(u32 *)(p + 0x68) |= 0x20000;
}
