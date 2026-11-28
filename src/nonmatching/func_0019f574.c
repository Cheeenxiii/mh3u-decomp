/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0089c80c(void);

void func_0019f574(void)
{
    u8 *p;
    u32 v;

    func_0089c80c();
    p = *(u8 **)0;
    *(u32 *)(p + 0x40) = 0;
    *(u32 *)p = 0x89c80c;
    *(u32 *)(p + 0x34) = 1;
    v = *(u32 *)(p + 4);
    v &= ~0x400;
    v &= ~0x800;
    *(u32 *)(p + 4) = v;
}
