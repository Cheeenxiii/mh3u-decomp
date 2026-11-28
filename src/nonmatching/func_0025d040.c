/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0025d040(void)
{
    u32 flags;
    void *obj;

    obj = *(void **)0;
    flags = *(u32 *)((u8 *)0 + 0xf0);
    flags &= ~0x20;
    *(u32 *)((u8 *)0 + 0xf0) = flags;
    if (flags & 4)
    {
        ((void (*)(void *))(*(void **)((u8 *)obj + 0x60)))(obj);
        return 0;
    }
    ((void (*)(void *))(*(void **)((u8 *)obj + 0x40)))(obj);
    return 1;
}
