typedef unsigned char u8; typedef int s32; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { V3 a; V3 b; s32 f20; s32 f24; u8 f28; } S;
static __inline V3 *set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; return o; }
void copyFrom_0097b9d8(S *o, const S *s) {
    set(&o->a, &s->a);
    set(&o->b, &s->b);
    o->f20 = s->f20; o->f24 = s->f24; o->f28 = s->f28;
}
