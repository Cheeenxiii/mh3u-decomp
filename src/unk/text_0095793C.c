#include "types.h"
typedef struct V3 { f32 x, y, z, w; } V3;
typedef struct S { V3 a; V3 b; } S;
typedef struct P { u8 p[0x5b8]; f32 mx; f32 mn; u8 q[0x7a0 - 0x5c0]; V3 a[15]; V3 b[15]; } P;
static __inline void set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; }
static __inline f32 fmx(f32 a, f32 b) { return a > b ? a : b; }
static __inline f32 fmn(f32 a, f32 b) { return a > b ? b : a; }
void func_0095793c(P *self, const S *s, u32 i) {
    { f32 r = s->b.y; if (self->mx > r) r = self->mx; self->mx = r; }
    { f32 r = s->a.y; if (self->mn > r) ; else r = self->mn; self->mn = r; }
    if (i < 0xf) {
        set(&self->a[i], &s->a);
        set(&self->b[i], &s->b);
    }
}
