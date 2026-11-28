/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad[0x108];
    u32 flags;
} UnkStruct;

void func_007f59d8(UnkStruct *p)
{
    u16 *base;
    u32 flags;
    u8 *ptr;

    base = *(u16 **)0;
    ptr = (u8 *)base + 0xafd;
    flags = p->flags;
    flags &= ~0x2000;
    if (*ptr != 0) {
        flags |= 0x2000;
    }
    flags &= ~0x4000;
    if (*ptr != 0) {
        flags |= 0x4000;
    }
    p->flags = flags;
}
