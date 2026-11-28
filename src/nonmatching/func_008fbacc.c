/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_008fbacc(void *arg0)
{
    u8 *p;
    u32 *q;

    p = *(u8 **)((u8 *)arg0 + 0xd5c);
    *(u16 *)(p + 0x71e) = 0;
    q = (u32 *)(p + 0x70);
    *q = *q & 0xffff7fff;
}
