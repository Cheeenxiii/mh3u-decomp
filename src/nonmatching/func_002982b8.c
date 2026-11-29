/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { f32 x, y; } H;
typedef struct { H h; s32 w2, w3, w4, w5, w6, w7; } E;
typedef struct { P(E) e; s32 k; } R;
typedef struct { s32 a, b, c; s32 n; } Sub;
typedef struct { u8 pad[0x64]; s32 f64; u8 pad2[0xc]; P(E) f74; P(R) f78; u32 f7c; u32 f80; } S;
s32 func_002982b8(S *self, E *src, u32 n)
{
    u32 i;
    Sub *sub;
    if (self->f80 + n <= self->f7c) {
    sub = (Sub *)((u8 *)self + self->f64 * 16 - 0xc);
    for (i = 0; i < n; i++) {
        E *s = &src[i];
        E *d = self->f74;
        d->h = s->h;
        { union { f32 f; u32 u; } t; t.f = d->h.x; *(u32 *)&d->h.x = t.u & 0x7fffffff; }
        d->w2 = s->w2;
        d->w3 = s->w3;
        d->w4 = s->w4;
        d->w5 = s->w5;
        d->w6 = s->w6;
        self->f78->e = self->f74;
        self->f78->k = self->f74->w2;
        self->f74++;
        self->f78++;
    }
    self->f80 += n;
    sub->c += n;
    return 0;
    }
    return 0xc;
}
