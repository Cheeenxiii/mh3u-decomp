/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_0083cbf4(void *);
extern void func_0082d1cc(void *);
extern void func_006a1ce8_helper3(void *, s32, s32);

void func_006a1ce8(void *r0, s32 r1)
{
    u8 *p;
    u32 *q;

    q = (u32 *)((u8 *)r0 + 0x1A48);
    p = (u8 *)*q;
    if (p[5] == 0)
    {
        p[5] = 1;
        func_006a1ce8_helper3(r0, 0, 0);
        if (r1 != 0)
        {
            func_0082d1cc(r0);
        }
    }
    else if (p[5] == 1)
    {
        if (func_0083cbf4(r0) != 0)
        {
            func_0082d1cc(r0);
        }
    }
}
