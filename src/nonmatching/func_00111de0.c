/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_00111de0(void *p)
{
    u32 v;

    v = *(u32 *)((u8 *)p + 0xc);
    v &= ~0x200000;
    v |= 0x80;
    *(u32 *)((u8 *)p + 0xc) = v;
    *(u32 *)((u8 *)p + 8) = 0;
    *(u32 *)p = 0;
}
