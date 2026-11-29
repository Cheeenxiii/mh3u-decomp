#include "types.h"
#include "ptr.h"
typedef struct V3 { f32 x, y, z, w; } V3;
typedef struct Face { V3 n; V3 nd; u8 f20; u8 p21[3]; u16 i0, i1, i2; u8 p2a[0xe]; u8 neg; u8 p39; u16 idx; u8 p3c[4]; } Face;
typedef struct { P(V3) v; s32 f4, f8, fc; P(Face) pool; u32 used; P(Face) list[0x80]; u16 count; u16 p21a; P(Face) freeList[0x80]; u32 nfree; } S;
extern f32 __sqrtf(f32);
static __inline V3 vsubv(const V3 *a, const V3 *b) { V3 t; f32 x = a->x - b->x, y = a->y - b->y, z = a->z - b->z; t.x = x; t.y = y; t.z = z; t.w = 0.0f; return t; }
static __inline void cross3(V3 *o, V3 p, V3 q) { const V3 *a = &p, *b = &q; V3 t; f32 x = a->y * b->z - a->z * b->y, y = a->z * b->x - a->x * b->z, z = a->x * b->y - a->y * b->x; t.x = x; t.y = y; t.z = z; *o = t; }
static __inline V3 vnegv(V3 a) { V3 t; f32 x = -a.x, y = -a.y, z = -a.z; t.x = x; t.y = y; t.z = z; return t; }
static __inline V3 vscalev(V3 a, f32 k) { V3 t; f32 z = a.z * k, y = a.y * k, x = a.x * k; t.x = x; t.y = y; t.z = z; t.w = 0.0f; return t; }
static __inline f32 dot(const V3 *a, const V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
static __inline void set4t(V3 *o, f32 x, f32 y, f32 z, f32 w) { V3 t; t.x = x; t.y = y; t.z = z; t.w = w; *o = t; }
static __inline void norm(V3 *v) { f32 l = __sqrtf(v->x * v->x + v->y * v->y + v->z * v->z); if (!(l < 1.1920929e-07f)) { f32 r = 1.0f / l; V3 t; f32 x = v->x * r, y = v->y * r, z = v->z * r; t.x = x; t.y = y; t.z = z; t.w = 0.0f; *v = t; } }
static s32 smallf(f32 l, f32 eps) { return eps > l; }
Face *addFace_00ad6990(S *self, s32 i0, s32 i1, s32 i2)
{
    V3 n, pl;
    V3 *a = &self->v[i0], *b = &self->v[i1], *c = &self->v[i2];
    f32 d;
    Face *f;
    cross3(&n, vsubv(b, a), vsubv(c, a));
    norm(&n);
    d = dot(a, &n); d = -d; n.w = d;
    pl = n; pl.w = d;
    if (smallf(dot(&pl, &pl), 1.1920929e-07f)) return 0;
    if (self->used >= 0x80) {
        if (self->nfree == 0) return 0;
        f = self->freeList[self->nfree - 1];
        self->nfree--;
    } else {
        f = &self->pool[self->used++];
    }
    { V3 t; t = vnegv(n); f->nd = vscalev(t, d); }
    f->nd.w = d * d;
    f->neg = d < 0.0f;
    set4t(&f->n, n.x, n.y, n.z, d);
    f->i0 = i0; f->i1 = i1; f->i2 = i2;
    f->f20 = 0;
    f->idx = self->count;
    self->list[self->count] = f;
    self->count++;
    return f;
}
