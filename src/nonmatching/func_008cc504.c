/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[2];
    u8 unk2;
} UnkStruct0;

void func_008cc504(void)
{
    u32 *r0;
    u32 *p;
    u32 v;

    r0 = *(u32 **)((u8 *)0x0 + 0xd5c);
    if (*(u8 *)((u8 *)r0 + 2) == 0xa)
    {
        p = (u32 *)0x0;
    }
    else
    {
        p = (u32 *)0x0;
    }
    v = *p;
    if (v == 0)
    {
        return;
    }
    while (1)
    {
        if (v == 0)
        {
            break;
        }
        if (*(u32 *)((u8 *)p + 4) != 0)
        {
            return;
        }
        p = (u32 *)((u8 *)p + 8);
        v = *p;
    }
    return;
}
