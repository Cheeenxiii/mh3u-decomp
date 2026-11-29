typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u8 pad[0x10]; V4 v[2]; } S;
static __inline void lerp(V4 *o, const V4 *a, const V4 *b, f32 t) {
    f32 u = 1.0f - t;
    o->x = a->x * u + b->x * t;
    o->y = a->y * u + b->y * t;
    o->z = a->z * u + b->z * t;
}
void lerpVectors(V4 *o, S *s, s32 i, f32 t) {
    o->w = 0.0f;
    lerp(o, &s->v[i ^ 1], &s->v[i], t);
}
