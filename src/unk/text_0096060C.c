#include "types.h"
#include "ptr.h"

typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef union { f32 f; u32 u; } FU;
typedef struct { s32 w[5]; } L5;
typedef struct { P(void) f0; s32 f4, f8; u8 fc; f32 f10; L5 f14; f32 f28, f2c; u8 f30; P(void) f34; s32 f38, f3c; } E;
typedef struct { u8 pad[0x7898]; E buf[0x40]; u8 pad2[0x8f98 - 0x7898 - 0x1000]; u8 cs[0x50]; P(E) head; P(E) tail; } Self;
typedef struct { P(void) cs; } Lk;
extern void lock_0010b740(void *);
extern __weak void signal(void *);
extern void reset_0096e834(E *);
extern void func_0097e030(void *);
extern void func_0097dff4(void *);
static __inline void Lk_ctor(Lk *l, void *cs) { l->cs = cs; lock_0010b740(l->cs); }
static __inline void Lk_dtor(Lk *l) { signal(l->cs); }
static __inline void addRef(void *q) { if (q) func_0097dff4(q); }

static __inline void setObj(E *e, void *o)
{
    if (e->f34) { func_0097e030(e->f34); e->f34 = 0; }
    e->f34 = o;
    addRef(o);
}
typedef struct { FU a, b; } F2;
__softfp void func_0096060c(Self *self, void *obj, s32 b, s32 c, L5 *l, u8 f, u8 g, f32 x, f32 y, f32 z)
{
    Lk lk;
    E *e, *n;
    Lk_ctor(&lk, self->cs);
    e = self->tail;
    n = e + 1;
    if (n - self->buf == 0x40) n = self->buf;
    if (self->head == n) { Lk_dtor(&lk); return; }
    self->tail = n;
    Lk_dtor(&lk);
    reset_0096e834(e);
    if (e->f34) { func_0097e030(e->f34); e->f34 = 0; }
    e->f34 = obj;
    addRef(obj);
    e->f0 = obj;
    e->f4 = b;
    e->f8 = c;
    e->fc = g;
    e->f10 = x;
    e->f14 = *l;
    e->f28 = y;
    e->f2c = z;
    e->f30 = f;
}

void func_00960708(void)
{
}
