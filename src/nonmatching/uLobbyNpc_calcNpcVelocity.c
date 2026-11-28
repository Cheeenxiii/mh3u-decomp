/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x18];
    f32 unk18;
    f32 unk1c;
    f32 unk20;
    u8 pad24[0x84];
    f32 unkA8;
    f32 unkAC;
    f32 unkB0;
    u8 padB4[4];
    f32 unkB8;
    f32 unkBC;
    f32 unkC0;
} Struct1;

typedef struct {
    u8 pad0[0xd5c];
    u32 unkD5C;
} Struct2;

void uLobbyNpc_calcNpcVelocity(void)
{
    Struct1 *p;
    Struct2 *q;
    f32 *r;
    f32 s0;

    q = (Struct2 *)((u8 *)0 + 0xc00);
    r = (f32 *)(q->unkD5C + 0x88);
    r[1] = s0;
    r[0] = s0;

    p = *(Struct1 **)((u8 *)0 + 0xd5c);
    p->unkB8 = (p->unkA8 - p->unk18) / s0;
    p = *(Struct1 **)((u8 *)0 + 0xd5c);
    p->unkBC = (p->unkAC - p->unk1c) / s0;
    p = *(Struct1 **)((u8 *)0 + 0xd5c);
    p->unkC0 = (p->unkB0 - p->unk20) / s0;
}
