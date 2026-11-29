/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct V3 { f32 x, y, z, w; } V3;
typedef struct D { u8 p0[0xd8]; V3 fd8; u8 p2[0x2c]; s32 f114; s32 f118; } D;
typedef struct P { u8 p[0x14]; f32 dt; u8 p1[0xd5c-0x18]; P(D) d; } P;
extern void uEm041_rotateOfs_00586b2c(V3 *v, void *a);
extern s32 func_001988c0(P *self);
extern s32 func_008eb3e4(P *self, s32 a, f32 x, f32 y);
static __inline void vsc(V3 *o, const V3 *s, f32 k) { V3 t; t.z = s->z * k; t.y = s->y * k; t.x = s->x * k; *o = t; } static __inline void vadd(V3 *o, const V3 *a) { o->x += a->x; o->y += a->y; o->z += a->z; }
void uPlayer_updateBoundaryCenter_008f97d0(P *self, s32 a) {
    V3 v;
    f32 x, y;
    v.w = 0.0f;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    if (a == 5 || a == 6 || a == 7) v.z = 42.0f;
    switch (func_001988c0(self)) {
    case 0x492: x = 28.0f; y = 36.0f; break;
    case 0x49c: x = 18.0f; y = 26.0f; break;
    case 0x49e: x = 30.0f; y = 38.0f; break;
    default: return;
    }
    if (func_008eb3e4(self, 3, x, y)) {
        D **pd = &self->d;
        uEm041_rotateOfs_00586b2c(&v, &self->d->f114);
        { V3 t; vsc(&t, &v, self->dt * 0.5f); vadd(&(*pd)->fd8, &t); }
    }
}
