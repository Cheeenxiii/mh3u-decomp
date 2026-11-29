#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u8 pad[0x30]; V3 pos; } M;
typedef struct { u8 pad[0xd18]; V3 pos; } Cam;
typedef struct { u8 pad[0x14]; P(M) f14; u8 p2[0xe0-0x18]; u32 a:8; u32 k:4; u32 r:20; } Self;
extern P(Cam) data_00ca8914;
extern P(void) data_00ca8920;
extern M *func_0055bcac(void *);
extern s32 func_00a38b7c(void *, u32, f32);
static __inline f32 len(const V3 *a) { return __sqrtf(a->x * a->x + a->y * a->y + a->z * a->z); }
static __inline V3 *campos(Cam *c) { return &c->pos; }
static __inline V3 *mpos(M *c) { return &c->pos; }
static __inline void get(V3 *t, const V3 *a) { t->x = a->x; t->y = a->y; t->z = a->z; }
static __inline void vsub(V3 *o, const V3 *b) { o->x -= b->x; o->y -= b->y; o->z -= b->z; }

s32 cParticleGeneratorLiteBillboard_calcDistToCamera(Self *self, void *o) {
    V3 *a; u32 k; V3 d, c, e;
    if (self->k == 6) return 0;
    a = mpos(func_0055bcac(o)); k = self->k;
    { f32 ax = a->x, ay = a->y, az = a->z, cx, cy, cz, x, y, z; V3 *q = campos(data_00ca8914); M *p;
    cx = q->x; cy = q->y; cz = q->z;
    x = ax - cx; y = ay - cy; z = az - cz;
    p = self->f14;
    cx = p->pos.x; cy = p->pos.y; cz = p->pos.z;
    x = x - cx; y = y - cy; z = z - cz;
    return func_00a38b7c(data_00ca8920, k, __sqrtf(x * x + y * y + z * z)); }
}
