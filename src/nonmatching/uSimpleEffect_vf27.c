/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void uBaseEffect_vf27(void *);
extern void func_30d414(void *);

void uSimpleEffect_vf27(void *self)
{
    u8 *p;
    u32 v;

    p = (u8 *)self;
    v = *(u32 *)(p + 0x118);
    v &= ~0x1000000;
    *(u32 *)(p + 0x118) = v;
    *(u8 *)(p + 0x1c4) = 0x1a;
    *(u32 *)(p + 0x1b0) = 0;
    *(u32 *)(p + 0x1b4) = 0;
    *(u32 *)(p + 0x1b8) = 0;
    *(u16 *)(p + 0x1c2) = 0;
    *(u8 *)(p + 0x1c5) = 8;
    uBaseEffect_vf27(self);
    if (*(u32 *)(p + 0xf4) != 0)
    {
        func_30d414(self);
    }
    if (*(u32 *)(p + 0x1a4) != 0)
    {
        *(u32 *)(p + 0x1c4) |= 0x10000000;
    }
}
