#include "ptr.h"
typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { f32 cur, prev; P(f32) dt; } Tm;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u8 pad[0xd8]; V3 pos; u8 pad2[0x70]; V3 dst; V3 vel; u8 pad3[0xc]; Tm tm; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Self;
extern f32 calcDistance_005852b4(V3 *a, V3 *b);
static __inline void tseti(Tm *t, s32 n) { f32 v = (f32)n; t->prev = v; t->cur = v; }
static __inline void tset(Tm *t, f32 v) { t->prev = v; t->cur = v; }

static __inline void sx(D **pd, f32 v) { (*pd)->vel.x = v; }
static __inline void sy(D **pd, f32 v) { (*pd)->vel.y = v; }
static __inline void sz(D **pd, f32 v) { (*pd)->vel.z = v; }
void startMoveTo_008b0c58(Self *self, s32 n)
{
    D **pd = &self->d;
    if (calcDistance_005852b4(&self->d->pos, &self->d->dst) < 800.0f && n != 0) {
        tseti(&self->d->tm, n);
        { f32 fx = (f32)n, fy = (f32)n, fz = (f32)n;
        (*pd)->vel.x = ((*pd)->dst.x - (*pd)->pos.x) / fx;
        (*pd)->vel.y = ((*pd)->dst.y - (*pd)->pos.y) / fy;
        (*pd)->vel.z = ((*pd)->dst.z - (*pd)->pos.z) / fz; }
    } else {
        tset(&self->d->tm, 0.0f);
        (*pd)->pos.x = (*pd)->dst.x;
        (*pd)->pos.y = (*pd)->dst.y;
        (*pd)->pos.z = (*pd)->dst.z;
        (*pd)->vel.x = 0.0f;
        (*pd)->vel.y = 0.0f;
        (*pd)->vel.z = 0.0f;
    }
}
