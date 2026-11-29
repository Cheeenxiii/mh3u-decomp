#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u8 pad[0x38]; V3 f38; u8 pad2[0x84 - 0x48]; s32 f84; u8 pad3[0x288 - 0x88]; V3 f288; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Self;
extern s32 calcAngle_00584cd8(V3 *, V3 *);
extern s32 uEnemy_calcTurnAngle(Self *, u32, u32, s32);
s32 func_0084cdc8(Self *self, s32 a)
{
    P **pp = &self->p;
    P *p = *pp;
    u16 ang = calcAngle_00584cd8(&p->f38, &p->f288) + 0x8000;
    (*pp)->f84 = uEnemy_calcTurnAngle(self, ang, (u16)(*pp)->f84, a);
    return (*pp)->f84 == ang;
}
