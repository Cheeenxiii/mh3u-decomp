#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef float f32; typedef unsigned char u8;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u8 pad[0x40]; V3 f40; u8 pad2[0x10]; V3 f60; } D;
typedef struct { u8 pad[0x14]; P(D) d; } Self;
void calcDiff(V3 *o, Self *self)
{
    D *d = self->d;
    V3 t; f32 w = 0.0f; f32 ax = d->f60.x, bx = d->f40.x, ay = d->f60.y, by = d->f40.y, az = d->f60.z, bz = d->f40.z; t.x = ax - bx; t.y = ay - by; t.z = az - bz; t.w = w; *o = t;
}
