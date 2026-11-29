#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned char u8; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u8 pad[0x30]; V3 pos; u8 p40[0x30]; V3 vel; V3 acc; } D;
typedef struct { u8 pad[0x14]; f32 dt; u8 p18[0x18]; P(D) d; } Self;
static __inline V3 mul(const V3 *v, f32 s) { V3 t; t.x = v->x * s; t.y = v->y * s; t.z = v->z * s; return t; }
static __inline void add(V3 *p, const V3 *t) { p->x = p->x + t->x; p->y = p->y + t->y; p->z = p->z + t->z; }
static __inline void step(Self *self) {
    { V3 t = mul(&self->d->vel, self->dt * 0.5f); add(&self->d->pos, &t); }
    { V3 t = mul(&self->d->acc, self->dt * 0.5f); add(&self->d->vel, &t); }
}
void uShell000_updatePosition(Self *self) {
    f32 dt = self->dt;
    s32 n = (s32)dt;
    s32 i;
    f32 r;
    self->dt = 1.0f;
    for (i = 0; i < n; i++) step(self);
    r = dt - (f32)n;
    if (r > 0.0001f) { self->dt = r; step(self); }
    self->dt = dt;
}
