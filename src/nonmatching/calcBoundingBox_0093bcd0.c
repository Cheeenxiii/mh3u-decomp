/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { V3 mn; V3 mx; f32 r; } Src;
typedef struct { V3 mn; V3 mx; f32 r; f32 pad; V3 size; V3 center; f32 radius; } Dst;
extern f32 calcDistance_005852b4(const V3 *, const V3 *);
static __inline void cp(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; }
static __inline void vsub(V3 *o, const V3 *a, const V3 *b) { V3 t; t.x = a->x - b->x; t.y = a->y - b->y; t.z = a->z - b->z; t.w = 0.0f; *o = t; }
static __inline void vadd(V3 *o, const V3 *a, const V3 *b) { V3 t; t.x = a->x + b->x; t.y = a->y + b->y; t.z = a->z + b->z; t.w = 0.0f; *o = t; }
static __inline void vscl(V3 *o, const V3 *a, f32 k) { V3 t; t.x = a->x * k; t.y = a->y * k; t.z = a->z * k; t.w = 0.0f; *o = t; }
static __inline void mid(V3 *o, const V3 *a, const V3 *b) { V3 t; vadd(&t, a, b); vscl(o, &t, 0.5f); }
void calcBoundingBox_0093bcd0(Src *s, Dst *d)
{
    cp(&d->mn, &s->mn);
    cp(&d->mx, &s->mx);
    d->r = s->r;
    vsub(&d->size, &s->mx, &s->mn);
    mid(&d->center, &s->mn, &s->mx);
    d->radius = calcDistance_005852b4(&s->mn, &d->center);
    d->radius += s->r;
}
