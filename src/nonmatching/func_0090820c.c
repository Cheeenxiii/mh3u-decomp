/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 func_008fcf60(u32);

void func_0090820c(void)
{
    u32 r0;
    s32 r1;

    r0 = func_008fcf60(0);
    if (r0 >= 0x28)
    {
        r1 = 0xfffffe98;
    }
    else if (r0 >= 0xf)
    {
        r1 = 0xffffff38;
    }
    else
    {
        r1 = 0xffffff6a;
    }
    uPlayer_calcMorphWeight(r0, r1, 1);
}
