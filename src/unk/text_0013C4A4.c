#include "ptr.h"
typedef int s32;
typedef unsigned int u32;
typedef unsigned short u16;
typedef struct { s32 a, b; } P;
typedef struct { s32 id; u16 w; u16 fl; P(void) owner; s32 f0c; char pad[0xc]; P p0; P p1; s32 f2c, f30, f34; } S;
typedef struct { char pad[0xc0]; P p0; P p1; } G;
extern G data_00b11244;
void init_0013c4a4(S *self, void *owner, s32 id, u16 w, u16 fl)
{
    self->id = id;
    self->w = w;
    self->fl = fl | 2;
    self->owner = owner;
    self->f0c = 0;
    self->p0 = data_00b11244.p0;
    self->p1 = data_00b11244.p1;
    self->f2c = 0;
    self->f30 = 0;
    self->f34 = 0;
}
