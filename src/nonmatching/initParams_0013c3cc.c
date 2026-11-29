#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32;
typedef float f32;
typedef unsigned short u16;
typedef struct { f32 x, y; } P2;
typedef struct { s32 id; u16 w; u16 fl; P(void) owner; P2 a; f32 e, f; P2 c; P2 g; s32 f2c, f30, f34; } S;
__softfp void initParams_0013c3cc(S *self, void *owner, u16 w, s32 id, P2 a, P2 c, u16 fl, f32 e, f32 f, P2 g)
{
    self->id = id;
    self->w = w;
    self->owner = owner;
    self->a = a;
    { s32 z = 0; self->e = e;
    self->f = f;
    self->fl = fl | 0x80;
    self->f2c = z;
    self->f30 = z; }
    self->c = c;
    self->f34 = 0;
    self->g.x = g.x;
    self->g.y = g.y;
}
