#include "types.h"
#include "ptr.h"
typedef struct V3 { f32 x, y, z, w; } V3;
typedef struct D { u8 p0[0x3c]; u8 f3c; u8 p1[0x9b]; V3 fd8; u8 p2[0x30]; s32 f118; u8 p3[0x1c]; V3 f138; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;
extern V3 data_00d58388[];
extern void uEm041_rotatePos(V3 *v, s32 a);
static __inline void set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; }
static __inline void add(V3 *o, const V3 *s) { o->x += s->x; o->y += s->y; o->z += s->z; }
void func_008f94b4(P *self) {
    V3 v;
    v.w = 0.0f;
    { const V3 *s = &self->d->f138; v.x = s->x; v.y = s->y; v.z = s->z; }
    uEm041_rotatePos(&v, self->d->f118);
    set(&self->d->fd8, &data_00d58388[self->d->f3c]);
    add(&self->d->fd8, &v);
}
