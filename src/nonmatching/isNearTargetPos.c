#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { char pad[0x118]; union { struct { u32 lo:4; u32 k:4; u32 hi:24; } b; u32 u; } f; } S;
typedef struct { char pad[0x24]; u32 f24; char pad2[0x1c]; u32 f44; } T;
typedef struct { char pad[0x144]; struct { f32 r; s32 q; } e[16]; } E;
extern P(E) data_00ca8920;
extern void calcDiff_00876a74(V3 *o, void *a);
static __inline void vsub(V3 *o, const V3 *a, const V3 *b) { f32 bx = b->x, by = b->y, bz = b->z; o->x = a->x - bx; o->y = a->y - by; o->z = a->z - bz; }
static __inline f32 dot(const V3 *a, const V3 *b) { return a->x * b->x + a->y * b->y + a->z * b->z; }
s32 isNearTargetPos(S *self, void *a, T *t, V3 *pos)
{
    V3 p;
    if (!(t->f24 & 0x1000000) || !(t->f44 & 0xff000000)) return 0;
    if (self->f.b.k != 8) {
        calcDiff_00876a74(&p, a);
        { V3 d; vsub(&d, pos, &p); if (dot(&d, &d) > *(f32 *)((char *)data_00ca8920 + ((self->f.u & 0xf0) >> 1) + 0x144)) return 0; }
    }
    return 1;
}
