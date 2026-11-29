#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 f0, f1; u8 pad[6]; u8 f8; } E;
typedef struct { u8 pad[0x30]; P(E) e; } Self;
typedef struct { u8 pad[0xee]; u8 fee; } G;
typedef struct { P(void) vt; u32 flags; u8 p0[0x3c]; f32 f44; u8 p1[0x5c]; f32 fa4; u8 p2[0x48]; s32 ff0; u8 p3[0x124]; u8 f218; u8 p4[3]; s32 f21c; u8 p5[0xa50]; u8 fc70; u8 p6[0xe7]; s32 fd58; u8 fd5c; u8 fd5d; } Obj;
extern P(G) data_00c42554;
extern P(void) data_00c3b9cc;
extern s32 func_00a345ec(G *g);
extern s32 isBelowThreshold(void *g);

static void upd0(G *g, Obj *o)
{
    f32 y;
    o->flags |= 0x800;
    o->fd5d = 1;
    if (func_00a345ec(g) == 0) { o->fd58 = 0; return; }
    if (o->fc70 & 4) y = o->fa4; else y = o->f44;
    if (isBelowThreshold(data_00c3b9cc)) {
        if (y < 0.0f) o->fd58 = 1; else o->fd58 = 0x1001;
    } else {
        if (y > 0.0f) o->fd58 = 1; else o->fd58 = 0x1001;
    }
}
static void upd1(G *g, Obj *o)
{
    f32 y;
    o->flags |= 0x800;
    o->f218 = 1;
    if (func_00a345ec(g) == 0) { o->f21c = 0; return; }
    y = o->f44;
    if (isBelowThreshold(data_00c3b9cc)) {
        if (y < 0.0f) o->f21c = 1; else o->f21c = 0x1001;
    } else {
        if (y > 0.0f) o->f21c = 1; else o->f21c = 0x1001;
    }
}
static void body(Self *self, Obj *o, s32 kind)
{
    E *e = self->e;
    G *g;
    if (e->f1 == 0) return;
    g = data_00c42554;
    if (e->f8 != g->fee) return;
    switch (kind) {
    case 0: upd0(g, o); break;
    case 1: upd1(g, o); break;
    }
}

void func_0086e530(Self *self, Obj *o, s32 kind)
{
    if (o == 0) return;
    if (kind == 0 && o->ff0 == 0) return;
    body(self, o, kind);
}
