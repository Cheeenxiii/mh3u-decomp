#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { u32 x, y, z, w; } U4;
typedef union { f32 m[4][4]; struct { u32 f[16]; } a; V4 r[4]; U4 u[4]; } M44;
typedef struct { u8 pad[0xd18]; V4 pos; } G;
extern P(G) data_00ca8914;
extern M44 *func_005611a4(void *);
#define R(i) o->a.f[i] = s->a.f[i]; o->a.f[i+1] = s->a.f[i+1]; o->a.f[i+2] = s->a.f[i+2]; o->a.f[i+3] = s->a.f[i+3];
static __inline void cp(M44 *o, const M44 *s) { R(0) R(4) R(8) R(12) }
static __inline void sub(V4 *o, const V4 *b) { o->x -= b->x; o->y -= b->y; o->z -= b->z; o->w -= b->w; }
static __inline void set(V4 *o, const V4 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; }
void func_00876988(M44 *o, void *p) {
    V4 t;
    cp(o, func_005611a4(p));
    o = (M44 *)((u8 *)o + 0x30);
    set(&t, &data_00ca8914->pos);
    sub((V4 *)o, &t);
}
