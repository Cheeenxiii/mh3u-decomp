#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef unsigned u32; typedef int s32;
typedef struct W { u8 pad0[0x3d]; u8 mode; u8 pad1[0x608 - 0x3e]; u32 flags; } W;
typedef struct S { u8 pad[0xd5c]; P(W) w; } S;
void func_008fa314(S *self, u32 a, s32 b, s32 c)
{
    W *w = self->w;
    u32 m = a & 0xff;
    if (m != 1) { if (m != 2 && m != 3) m = 0; }
    w->mode = m;
    if (a & 0x8000) self->w->flags &= ~1u; else self->w->flags |= 1;
    if (b == 0) self->w->flags &= ~2u; else self->w->flags |= 2;
    if (c == 0) self->w->flags &= ~4u; else self->w->flags |= 4;
}
