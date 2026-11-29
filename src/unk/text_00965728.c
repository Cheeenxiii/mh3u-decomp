#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { s32 w[5]; } L5;
typedef union { f32 f; s32 i; } FI;
typedef struct { P(void) f0; FI f4, f8; u8 fc; FI f10; L5 f14; f32 f28, f2c; u8 f30; P(void) f34; } E;
typedef struct { u8 pad[0x8898]; E buf[0x20]; u8 pad2[0xc]; u8 cs[0x50]; P(E) head; P(E) tail; } Self;
typedef struct { P(void) cs; } Lk;
extern void lock_0010b740(void *);
extern __weak void signal(void *);
extern void func_0097e030(void *);
extern void func_0097dff4(void *);
static __inline void Lk_ctor(Lk *l, void *cs) { l->cs = cs; lock_0010b740(l->cs); }
static __inline void Lk_dtor(Lk *l) { signal(l->cs); }
static __inline void addRef(void *q) { if (q) func_0097dff4(q); }
static __inline void reset(E *e)
{
    e->f0 = 0; e->f4.i = 0; e->f8.i = 0; e->fc = 0; e->f10.i = 0; e->f30 = 0;
    e->f14.w[0] = 0; e->f14.w[1] = 0; e->f14.w[2] = 0; e->f14.w[3] = 0; e->f14.w[4] = 0;
}
__softfp void func_00965728(Self *self, void *obj, f32 b, f32 c, L5 *l, u8 f, u8 g, f32 x, f32 y, f32 z)
{
    Lk lk;
    E *e, *n;
    Lk_ctor(&lk, self->cs);
    e = self->tail;
    n = e + 1;
    if (n - self->buf == 0x20) n = self->buf;
    if (self->head == n) { Lk_dtor(&lk); return; }
    self->tail = n;
    Lk_dtor(&lk);
    reset(e);
    if (e->f34) { func_0097e030(e->f34); e->f34 = 0; }
    e->f34 = obj;
    addRef(obj);
    e->f0 = obj;
    e->f4.f = b;
    e->f8.f = c;
    e->fc = g;
    e->f10.f = x;
    e->f14 = *l;
    e->f28 = y;
    e->f2c = z;
    e->f30 = f;
}
