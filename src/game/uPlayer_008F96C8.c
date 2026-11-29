#include "types.h"
#include "ptr.h"
typedef struct V3 { f32 x, y, z, w; } V3;
typedef struct D { u8 p0[0xd8]; V3 fd8; u8 p2[0x30]; s32 f118; } D;
typedef struct P { u8 p[0x14]; f32 dt; u8 p1[0xd5c-0x18]; P(D) d; } P;
extern void uEm041_rotatePos(V3 *v, s32 a);
extern s32 func_001988c0(P *self);
extern s32 func_008eb3e4(P *self, s32 a, f32 x, f32 y);
static __inline void ax(D *d, f32 t, f32 k) { f32 a = d->fd8.x; d->fd8.x = a + k * t; } static __inline void az(D *d, f32 t, f32 k) { f32 a = d->fd8.z; d->fd8.z = a + k * t; }
void uPlayer_updateMotionBlend(P *self, s32 a) {
    V3 v;
    f32 x, y;
    v.w = 0.0f;
    v.x = 0.0f;
    v.y = 0.0f;
    v.z = 0.0f;
    if (a == 5 || a == 6 || a == 7) v.z = 28.0f;
    switch (func_001988c0(self)) {
    case 0x460: x = 28.0f; y = 36.0f; break;
    case 0x46a: x = 18.0f; y = 26.0f; break;
    case 0x46c: x = 30.0f; y = 38.0f; break;
    default: return;
    }
    if (func_008eb3e4(self, 3, x, y)) {
        D **pd = &self->d;
        uEm041_rotatePos(&v, self->d->f118);
        ax(*pd, v.x * self->dt, 0.5f);
        az(*pd, v.z * self->dt, 0.5f);
    }
}
