/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct G { u8 p[0x28]; u8 f28; u8 f29; u8 f2a; s8 f2b; } G;
extern P(G) data_00c3b978;
typedef struct V2 { f32 x; f32 y; } V2;
typedef struct D { u8 p0[0x3c]; u8 f3c; u8 p[0x603]; f32 f640; f32 f644; V2 v648; u8 p2[0x18c]; f32 f7dc; u8 p3[0x424]; f32 fc04; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;

__attribute__((noinline)) s32 func_00a39894(P *self) {
    G *g = data_00c3b978;
    if (g->f29 != 2 && g->f28 != 3) {
        if (self->d->f3c != g->f2b) return 0;
    }
    return 1;
}
__attribute__((noinline)) s32 func_00a3a068(P *self) {
    if (func_00a39894(self) == 0) return 0;
    if (self->d->f7dc > 0.0f || self->d->fc04 > 0.0f) return 1;
    return 0;
}
static __inline void setv(D **pd) { V2 *q = &(*pd)->v648; q->x = q->y = 10800.0f; }
static __inline void clampW(D **pd, f32 v) { if (v <= 150.0f) (*pd)->f644 = 150.0f; else if (v > 900.0f) { (*pd)->f644 = 900.0f; setv(pd); } }
static __inline void addW(P *self, s32 n) { self->d->f644 += (f32)n; clampW(&self->d, self->d->f644); }
void uPlayer_addMorphWeight_00a3a570(P *self, s32 n)
{
    s32 m = n;
    if (func_00a39894(self) == 0) return;
    if (m < 0 && func_00a3a068(self)) return;
    addW(self, m);
    {
        D *d = self->d;
        f32 a = d->f640, b = d->f644;
        if (a > b) a = b;
        d->f640 = a;
    }
}
