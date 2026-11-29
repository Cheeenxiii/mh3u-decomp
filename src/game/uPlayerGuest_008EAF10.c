#include "ptr.h"
typedef float f32; typedef unsigned char u8; typedef int s32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { f32 cur, prev; } Tm;
typedef struct { u8 pad[0xd8]; V3 a; u8 pad2[0x70]; V3 b; V3 v; u8 pad3[0xc]; Tm tm; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
extern f32 calcSqDist(const V3 *a, const V3 *b);
static __inline void tseti(Tm *t, s32 n) { f32 v = (f32)n; t->prev = v; t->cur = v; }
static __inline void tset(Tm *t, f32 v) { t->prev = v; t->cur = v; }
static __inline V3 *set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; return o; }
void uPlayerGuest_setBoundaryCenter(S *self, s32 n)
{
    D **pd = &self->d;
    if (calcSqDist(&self->d->a, &self->d->b) < 640000.0f && n != 0) {
        tseti(&self->d->tm, n);
        (*pd)->v.x = ((*pd)->b.x - (*pd)->a.x) / (f32)n;
        (*pd)->v.y = ((*pd)->b.y - (*pd)->a.y) / (f32)n;
        (*pd)->v.z = ((*pd)->b.z - (*pd)->a.z) / (f32)n;
    } else {
        tset(&self->d->tm, 0.0f);
        set(&(*pd)->a, &(*pd)->b);
        (*pd)->v.x = 0.0f;
        (*pd)->v.y = 0.0f;
        (*pd)->v.z = 0.0f;
    }
}
