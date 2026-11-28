/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0xc];
    u32 unkC;
    u8 pad10[0x4];
    u32 unk14;
} S;

void moveEntry(S *p, u16 v)
{
    u32 r2;
    u32 ip;
    u32 r3;
    u32 *dst;
    u32 *src;

    r2 = p->unkC;
    r2 ^= 0x3000000;
    p->unkC = r2;
    ip = 0x10 & (r2 >> 21);
    r3 = 0x10 & (r2 >> 20);
    src = (u32 *)((u8 *)p + ip);
    dst = (u32 *)((u8 *)p + r3);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
    *(f32 *)(dst + 3) = 0.0f;
    *(u16 *)&p->unkC = v;
    p->unk14 = p->unk14 + 1;
}
