/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u8 pad[0x10]; V3 p0, p1; } Seg;
extern void func_0097b900(void *, void *, void *, f32, f32, s32);
static __inline void vsub(V3 *o, const V3 *a, const V3 *b) { V3 t; t.x = a->x - b->x; t.z = a->z - b->z; t.y = a->y - b->y; *o = t; }
static __inline void vmul(V3 *o, const V3 *a, f32 k) { V3 t; t.x = a->x * k; t.y = a->y * k; t.z = a->z * k; *o = t; }
s32 MtGeomLineSegment_vf44(Seg *s, V3 *pl, void *b, void *out)
{
    V3 d, sc, pos, nn;
    f32 nx, ny, nz;
    f32 len, dn, t;
    s32 r = 0;
    vsub(&d, &s->p1, &s->p0);
    len = __sqrtf(d.x * d.x + d.y * d.y + d.z * d.z);
    nx = pl->x; ny = pl->y; nz = pl->z;
    dn = d.x * nx + d.y * ny + d.z * nz;
    if (dn > -1e-5f && dn < 1e-5f) return r;
    t = -((s->p0.y * ny + s->p0.z * nz) + (pl->w + s->p0.x * nx)) / dn;
    if (t < 0.0f || t > 1.0f) return r;
    if (!((pl->w + s->p0.x * nx) + (s->p0.y * ny + s->p0.z * nz) >= 0.0f)) { nx = -nx; ny = -ny; nz = -nz; }
    vmul(&sc, &d, t);
    pos.x = s->p0.x + sc.x;
    pos.y = s->p0.y + sc.y;
    pos.z = s->p0.z + sc.z;
    pos.w = 0.0f;
    if (out) {
        nn.w = 0.0f;
        nn.x = -nx; nn.y = -ny; nn.z = -nz;
        func_0097b900(out, &pos, &nn, 0.0f, t * len, 1);
    }
    return 1;
}
