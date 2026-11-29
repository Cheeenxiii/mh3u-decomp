/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct V3 { f32 x, y, z, w; } V3;
extern V3 data_00d694b8;
extern f32 __sqrtf(f32);
static __inline V3 vsub(const V3 *a, const V3 *b) { V3 t; t.x = a->x - b->x; t.y = a->y - b->y; t.z = a->z - b->z; t.w = 0.0f; return t; }
static __inline V3 vmul(const V3 *a, const V3 *b) { V3 t; t.x = a->x * b->x; t.y = a->y * b->y; t.z = a->z * b->z; t.w = 0.0f; return t; }
static __inline V3 cross(V3 a, V3 b) { V3 t; t.x = a.y * b.z - a.z * b.y; t.y = a.z * b.x - a.x * b.z; t.z = a.x * b.y - a.y * b.x; t.w = 0.0f; return t; }
static __inline f32 dot(V3 a, V3 b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
static __inline V3 norm(V3 v)
{
    f32 l = __sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    if (!(l < 1.1920929e-07f)) {
        f32 r = 1.0f / l;
        v.x *= r; v.y *= r; v.z *= r;
    }
    return v;
}
static __inline void vsubp(V3 *o, const V3 *a, const V3 *b) { V3 t; t.x = a->x - b->x; t.y = a->y - b->y; t.z = a->z - b->z; *o = t; }
static __inline void vmulp(V3 *o, const V3 *a, const V3 *b) { V3 t; t.x = a->x * b->x; t.y = a->y * b->y; t.z = a->z * b->z; *o = t; }
static __inline f32 dotp(const V3 *a, const V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
s32 isPointFrontSide(void *self, const V3 *a, const V3 *b, const V3 *c, const V3 *p)
{
    V3 t, d;
    V3 n = norm(cross(vsub(b, a), vsub(c, a)));
    vmulp(&t, a, &data_00d694b8);
    vsubp(&d, p, a);
    return dotp(&t, &n) * dotp(&d, &n) > 0.0f;
}
