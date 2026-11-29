/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct V3 { f32 x, y, z; } V3;
typedef struct V { f32 x, y, z, w; } V;
typedef struct Seg { V p; V d; } Seg;
extern f32 calcDistance(void *self, Seg *s, f32 *t);
extern s32 func_00218c5c(void *self, V *p, void *c);
static __inline V3 mul(const V *a, f32 k) { V3 r; r.x = a->x * k; r.y = a->y * k; r.z = a->z * k; return r; }
static __inline V3 add(V3 a, const V *b) { V3 r; r.x = a.x + b->x; r.y = a.y + b->y; r.z = a.z + b->z; return r; }
s32 checkMovePosition(void *self, Seg *s, void *c, f32 *out)
{
    f32 t = 0.0f;
    s32 r = 0;
    if (calcDistance(self, s, &t) < 1.1920929e-07f) r = 1;
    if (c) {
        V p;
        V3 q;
        p.w = 0.0f;
        q = add(mul(&s->d, t), &s->p);
        p.x = q.x; p.y = q.y; p.z = q.z;
        if (func_00218c5c(self, &p, c)) r = 1;
    }
    if (out) *out = t;
    return r;
}
