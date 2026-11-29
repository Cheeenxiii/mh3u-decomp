#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef union { f32 f; s32 i; } FI;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u32 r:8; u32 g:8; u32 b:8; u32 a:8; } Col;
typedef struct { P(void) p0; P(void) f4; } R;
typedef struct { u8 pad[0xf4]; P(R) ff4; } Q;
typedef struct { u8 pad[0x1f8]; P(Q) arr[1]; } Self;
extern void func_0053594c(Self *, void *, Col);
static __inline f32 cl(f32 x) { return x > 1.0f ? 255.0f : x * 255.0f; }
void packColor(Self *self, s32 i, V4 *pv) {
    R *r = self->arr[i]->ff4;
    void *o;
    if (r && (o = r->f4) != 0) {
        V4 v;
        Col c;
        v.x = pv->x; v.y = pv->y; v.z = pv->z; v.w = pv->w;
        c.r = (u32)cl(v.x);
        c.g = (u32)cl(v.y);
        c.b = (u32)cl(v.z);
        c.a = (u32)cl(v.w);
        func_0053594c(self, o, c);
    }
}
