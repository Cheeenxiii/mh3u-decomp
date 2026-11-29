#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32;
typedef short s16;
typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { P(void) p; s16 x; s16 y; int f8; int fc; V4 v[4]; int f50; int f54; u32 a:8; u32 b:8; u32 c:8; u32 d:8; } Sub;
typedef struct { P(void) vt; char pad[0x1dc]; Sub s; } S;
extern S *initDefault_001f5da4(S *self);
extern char data_00b5bb48[];
static __inline void sync(Sub *s) { s->b = s->c; s->a = s->b; }
static __inline void reset(Sub *s) { s->p = 0; s->x = 0; s->y = 0; s->f8 = 0; sync(s); }
static __inline Sub *sub_ctor(Sub *s)
{
    s->v[0].w = 0.0f; s->v[1].w = 0.0f; s->v[2].w = 0.0f; s->v[3].w = 0.0f;
    s->c = 0;
    sync(s);
    reset(s); return s;
}
static __inline void setp(Sub *s, void *p) { s->p = p; sync(s); }
S *func_003fac34(S *self, void *p)
{
    S *o;
    Sub *q;
    o = initDefault_001f5da4(self);
    o->vt = data_00b5bb48;
    q = &o->s;
    sub_ctor(q);
    q = &o->s;
    setp(&o->s, p);
    return o;
}
