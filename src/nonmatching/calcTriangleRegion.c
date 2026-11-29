/* Not matching yet: equivalent code, a few instructions differ. */
typedef float f32; typedef int s32;
typedef struct { f32 x, y, z, w; } V3;
static __inline void vsub(V3 *o, const V3 *a, const V3 *b) { V3 t; t.x = a->x - b->x; t.y = a->y - b->y; t.z = a->z - b->z; *o = t; }
static __inline f32 dot(const V3 *a, const V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
s32 calcTriangleRegion(const V3 *a, const V3 *b, const V3 *c, const V3 *p)
{
    V3 e0, e1, d;
    f32 d00, d01, d11, d02, d12, u, v, den;
    vsub(&e0, b, a);
    vsub(&e1, c, a);
    vsub(&d, p, a);
    d11 = dot(&e1, &e1);
    d02 = dot(&e0, &d);
    d00 = dot(&e0, &e0);
    d12 = dot(&e1, &d);
    d01 = dot(&e1, &e0);
    u = d11 * d02 - d01 * d12;
    v = d00 * d12 - d01 * d02;
    den = d00 * d11 - d01 * d01;
    if (u + v <= den) {
        if (u < 0.0f) { if (v < 0.0f) return 3; return 2; }
        if (v < 0.0f) return 1; return 0;
    }
    if (u < 0.0f) return 6;
    if (v < 0.0f) return 5; return 4;
}
