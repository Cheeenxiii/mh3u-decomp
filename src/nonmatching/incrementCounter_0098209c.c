/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

u32 incrementCounter_0098209c(void)
{
    u8 *p;
    u32 v;

    p = (u8 *)0x14;
    v = *(u16 *)(p + 0xc);
    v = (u16)(v + 1);
    *(u16 *)(p + 0xc) = v;
    if (v >= 0x1e) {
        *(u16 *)(p + 0xc) = 0;
        v = 0;
    }
    return (u16)v;
}
