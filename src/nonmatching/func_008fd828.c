/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x800];
    u8 pad1[0x13c];
    f32 unk0;
    f32 unk4;
} UnkStruct;

void func_008fd828(s32 n)
{
    UnkStruct *p;

    p = (UnkStruct *)(*(u8 **)((u8 *)0 + 0xd5c) + 0x800 + 0x13c);

    if (n > 0)
    {
        f32 f = (f32)n;

        if (p->unk0 < f)
        {
            p->unk4 = f;
            p->unk0 = f;
        }
    }
}
