#include "ptr.h"
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef float f32;
typedef struct { s32 x, y, z; f32 w; } VI;
typedef struct { u8 b0; char pad[0x37]; VI pos; char pad2[0x93]; u8 bdb; char pad3[3]; u8 bdf; u8 be0; } Sub;
typedef struct { P(void) vt; u32 f4; char pad[0xd58]; Sub sub; } U;
typedef struct { char pad[0x14]; P(U) s[0x20]; } G;
typedef struct { char pad[0x54]; u8 f54; char pad2[0x23]; VI f78; char pad3[0xc]; u8 f94; s32 f98; u8 f9c; } D;
typedef struct { char pad[0xd5c]; P(D) d; } S;
extern P(G) data_00c1bff8;
extern void func_0066ddbc(S *);
extern void func_0066b608(S *, s32, U *, VI *);
static __inline s32 alive(U *u) { u32 k = u->f4 & 7; return k == 2 || k == 1; }
static __inline U *get(G *g, u32 i)
{
    if (g->s[i]) {
        if (!alive(g->s[i])) g->s[i] = 0;
    }
    return g->s[i];
}
static __inline Sub *sub(U *u) { return &u->sub; }
void func_00665dfc(S *self, s32 a)
{
    D **pd = &self->d;
    u8 idx = self->d->f94;
    U *t;
    Sub *e;
    D *d;
    if (idx == 0xff) return;
    t = get(data_00c1bff8, idx);
    if (t == 0 || (e = sub(t)) == 0) return;
    if (e->b0 == 0 || e->bdf == 0xb || e->bdf == 0xc || e->bdb != (d = self->d)->f54) {
        self->d->f94 = 0xff;
        (*pd)->f98 = 0;
        func_0066ddbc(self);
        (*pd)->f9c = 5;
        return;
    }
    if (a == 1 && d->f98 != 0) {
        func_0066b608(self, d->f98, t, &d->f78);
    } else {
        VI *o = &d->f78;
        o->x = e->pos.x; o->y = e->pos.y; o->z = e->pos.z; o->w = 0.0f;
    }
}
