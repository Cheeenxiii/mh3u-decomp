/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0084e1b4(void)
{
    u8 *p;

    p = (u8 *)(0x1800 + 0x248);
    p = (u8 *)*(u32 *)p;
    p += 0x95e;
    if (*p & 1)
    {
        *p = *p & ~1;
    }
}
