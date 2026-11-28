#include "types.h"

extern void func_00105998(void *);

void *releaseTexture(void *r0)
{
    u32 *r4;
    void *r5;
    u32 r1;

    r5 = r0;
    r4 = (u32 *)((u8 *)r0 + 8);
    r1 = *r4;
    if ((r1 & ~1) != 0)
    {
        func_00105998((void *)(r1 & ~1));
        *r4 = 0;
    }
    return r5;
}
