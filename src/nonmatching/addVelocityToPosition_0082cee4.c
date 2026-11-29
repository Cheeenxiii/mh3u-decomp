/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u8 pad[0x38]; V3 v38; u8 p1[0xdc - 0x48]; u8 fdc; u8 p2[0x260 - 0xdd]; V3 v260; } P;
typedef struct { u8 pad[0x14]; f32 dt; u8 p2[0x1a48 - 0x18]; P(P) p; } S;
extern void uEm041_rotatePos_005867cc(V3 *v, u32 a);
extern void uEm041_rotateOfs(V3 *v, u32 a);
extern void uEm041_rotatePos(V3 *v, u32 a);
void addVelocityToPosition_0082cee4(S *self, u32 *ang, f32 s)
{
    V3 v;
    P **pp = &self->p;
    v.w = 0.0f;
    {
        const V3 *src = &(*pp)->v260;
        f32 x = src->x * s, y = src->y * s, z = src->z * s;
        v.z = z; v.x = x; v.y = y;
    }
    if ((*pp)->fdc == 1 || (*pp)->fdc == 2 || (*pp)->fdc == 4) {
        uEm041_rotatePos_005867cc(&v, ang[2]);
        uEm041_rotateOfs(&v, ang[0]);
    }
    uEm041_rotatePos(&v, ang[1]);
    {
        f32 k = self->dt * 0.5f;
        V3 *o = &(*pp)->v38;
        f32 y = v.y * k, z = v.z * k, x = v.x * k;
        o->x += x; o->y += y; o->z += z;
    }
}
