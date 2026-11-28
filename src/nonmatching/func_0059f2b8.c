/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0059f2b8(void)
{
    u32 *q;
    u16 *p;
    u32 i;

    q = *(u32 **)((u8 *)0 + 0x1d8);
    for (i = 0; i < 0x18; i++) {
        if (*(u16 *)q == 0)
            return;
        q = (u32 *)((u8 *)q + 4);
    }
    if (*(u8 *)((u8 *)0 + 0x1a) == 0)
        return;
    p = *(u16 **)((u8 *)0 + 0x1dc);
    i = 0;
    for (i = 0; i < 8; i++) {
        if (*p == 0) {
            return;
        }
        p = (u16 *)((u8 *)p + 4);
    }
}
