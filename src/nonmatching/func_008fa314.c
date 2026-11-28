/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setModelStatus */
#include "types.h"

void func_008fa314(void *self, u32 a, s32 b, s32 c)
{
    u8 *p = (u8 *)self;
    u32 *obj;
    u32 v;

    obj = *(u32 **)(p + 0xd5c);
    v = 0;
    if ((a & 0xff) == 1 || (a & 0xff) == 2 || (a & 0xff) == 3)
    {
        v = 1;
    }
    *(u8 *)((u8 *)obj + 0x3d) = v;

    obj = *(u32 **)(p + 0xd5c);
    v = *(u32 *)((u8 *)obj + 0x608);
    if (a & 0x8000)
    {
        v &= ~1;
    }
    else
    {
        v |= 1;
    }
    *(u32 *)((u8 *)obj + 0x608) = v;

    obj = *(u32 **)(p + 0xd5c);
    v = *(u32 *)((u8 *)obj + 0x608);
    if (b == 0)
    {
        v &= ~2;
    }
    else
    {
        v |= 2;
    }
    *(u32 *)((u8 *)obj + 0x608) = v;

    obj = *(u32 **)(p + 0xd5c);
    v = *(u32 *)((u8 *)obj + 0x608);
    if (c == 0)
    {
        v &= ~4;
    }
    else
    {
        v |= 4;
    }
    *(u32 *)((u8 *)obj + 0x608) = v;
}
