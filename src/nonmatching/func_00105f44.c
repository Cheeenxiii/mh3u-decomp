/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00105f44(void)
{
    u32 *p;
    s32 i;

    __asm { mrc p15, #0, r0, c13, c0, #3 }
    p = (u32 *)(0 - 4);
    for (i = 8; i != 0; i--)
    {
        p[1] = 0;
        p[2] = 0;
        p = p + 2;
    }
}
