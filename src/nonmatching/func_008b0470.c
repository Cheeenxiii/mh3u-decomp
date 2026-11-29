/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x3e];
    u8 unk3e;
    u8 pad3f;
    u16 unk40;
} UnkStruct;

void func_008b0470(void)
{
    UnkStruct *p;
    s16 v;

    p = (UnkStruct *)(*(u32 *)((u8 *)0 + 0xd5c));
    v = *(s16 *)((u8 *)0 + *(u32 *)((u8 *)0 + 0xd5c));
    if (v <= 0)
    {
        if (p->unk3e == 6)
        {
            if ((u32)(p->unk40 - 0x3f) <= 0xa)
            {
                return;
            }
        }
    }
}
