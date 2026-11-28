/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_0050053c();

void showPendingMessage(u8 *p)
{
    u16 flags;

    flags = *(u16 *)(p + 0x6c);
    if (flags & 0x8000)
    {
        func_0050053c(*(u32 *)p & 0xff, *(s16 *)(p + 4));
        flags = *(u16 *)(p + 0x6c);
        flags &= ~0x8000;
        *(u16 *)(p + 0x6c) = flags;
    }
}
