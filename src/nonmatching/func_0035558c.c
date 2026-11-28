/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0034f234(void *p, s32 x);

void func_0035558c(u8 *r0, s32 r1)
{
    func_0034f234(r0, 2);
    *(u32 *)(r0 + 4) = (*(u32 *)(r0 + 4) & ~0x3000000 & ~0xff0000) | 0x20000;
    *(u32 *)(r0 + 0x220) = 2;
}
