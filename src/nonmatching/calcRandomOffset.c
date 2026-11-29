/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { s32 base; s32 range; } R;
typedef struct { s32 f0; R r[3]; } P;
static __inline u32 md(u32 q, u32 n) { return q % n; }
static __inline s32 rnd(R *p, u32 *r) { s32 n = p->range; u32 q = *r; s32 v = p->base; if (n != 0) v += md(q, n + 1); return v; }
void calcRandomOffset(V4 *o, P *p, u32 *r) {
    V4 t;
    t.x = (f32)rnd(&p->r[0], &r[0]);
    t.y = (f32)rnd(&p->r[1], &r[1]);
    t.z = (f32)rnd(&p->r[2], &r[2]);
    t.w = 0.0f;
    *o = t;
}
