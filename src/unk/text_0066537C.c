#include "ptr.h"
typedef int s32; typedef unsigned int u32; typedef unsigned char u8;
typedef struct { u8 b0; char pad[0xda]; u8 bdb; char pad2[3]; u8 bdf; u8 be0; } Sub;
typedef struct { P(void) vt; u32 f4; char pad[0xd58]; Sub sub; } U;
typedef struct { char pad[0x14]; P(U) s[0x20]; } G;
typedef struct { char pad[0x54]; u8 f54; char pad2[0x3f]; u8 f94; } D;
typedef struct { char pad[0xd5c]; P(D) d; } S;
extern P(G) data_00c1bff8;
extern s32 func_0082b2d0(U *, s32);
extern s32 func_00846730(U *, u8, u8);
static __inline s32 alive(U *u) { u32 k = u->f4 & 7; return k == 2 || k == 1; }
static __inline U *get(G *g, u32 i)
{
    if (g->s[i]) {
        if (!alive(g->s[i])) g->s[i] = 0;
    }
    return g->s[i];
}
static __inline Sub *sub(U *u) { return &u->sub; }
s32 func_0066537c(S *self, s32 a)
{
    s32 r = 1;
    u8 idx = self->d->f94;
    U *t;
    Sub *e;
    if (idx == 0xff) goto zero;
    t = get(data_00c1bff8, idx);
    if (t == 0 || (e = sub(t)) == 0) goto zero;
    if (e->b0 == 0 || e->bdf == 0xb || e->bdf == 0xc) goto zero;
    if (e->bdb == self->d->f54) goto ok;
zero:
    r = 0;
    goto end;
ok:
    if (a == 1) {
        if (func_0082b2d0(t, 1)) goto zero;
        if (func_00846730(t, t->sub.bdf, t->sub.be0)) goto zero;
    }
end:
    return r;
}
