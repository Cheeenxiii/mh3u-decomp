/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xc4];
    u32 *unkC4;
    u8 padC8[0x8];
    u32 unkA0;
} S;

typedef struct {
    u32 pad0;
    u32 unk4;
    u32 unk8;
    u32 unkC;
    u8 pad10[0x10];
    u32 unk20;
    u32 unk24;
    u8 pad28[0x38];
    u32 unk60;
} S2;

void startMotion_00264780(S *s, u32 r1, u32 r2, s32 r3, f32 s0)
{
    u32 *p;
    S2 *q;

    p = (u32 *)s->unkC4;
    *p = 1;
    p = (u32 *)s->unkC4;
    *(f32 *)((u8 *)p + 8) = s0;
    p = (u32 *)s->unkC4;
    *(u32 *)((u8 *)p + 0x10) = r1;
    q = (S2 *)s->unkA0;
    *(u32 *)((u8 *)q + 8) = r2;
    q = (S2 *)s->unkA0;
    *(f32 *)((u8 *)q + 0x24) = (f32)r3;
    q = (S2 *)s->unkA0;
    *(u32 *)((u8 *)q + 0xc) = 2;
    r1 = *(u32 *)(r1 + 0x34);
    q = (S2 *)s->unkA0;
    *(u32 *)((u8 *)q + 0x60) = *(u8 *)(r1 + 8);
    q = (S2 *)s->unkA0;
    *(u32 *)((u8 *)q + 4) = 1;
}
