/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00963388(void)
{
    u32 *p;
    s32 v;

    p = *(u32 **)0;
    v = *(s32 *)0;
    *(s32 *)((u8 *)p + 0x78) = v;
    p = *(u32 **)0;
    if (v < -0x960)
    {
        *(s32 *)((u8 *)p + 0x78) = 0x960;
    }
    else
    {
        if (v > 0x960)
        {
            v = 0x960;
        }
        *(s32 *)((u8 *)p + 0x78) = v;
    }
}
