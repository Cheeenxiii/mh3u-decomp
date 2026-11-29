#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u8 pad[0x20]; V3 pos; u8 pad2[0x78]; V3 dir; } D;
typedef struct { u8 pad[0x14]; f32 dt; u8 pad2[0xd44]; P(D) d; } Self;
extern void rotateVectorX_005866e0(V3 *p, u32 b);
extern void uEm041_rotatePos(V3 *p, u32 b);

void uAinpc_addVelocity(Self *self, u32 *ang)
{
    D **pd = &self->d;
    V3 v;
    v.w = 0.0f;
    { D *d = self->d; v.x = d->dir.x; v.y = d->dir.y; v.z = d->dir.z; }
    rotateVectorX_005866e0(&v, ang[0]);
    uEm041_rotatePos(&v, ang[1]);
    {
        f32 k = self->dt * 0.5f;
        V3 t;
        V3 *p;
        t.x = v.x * k; t.y = v.y * k; t.z = v.z * k;
        p = &(*pd)->pos;
        p->x += t.x; p->y += t.y; p->z += t.z;
    }
}
