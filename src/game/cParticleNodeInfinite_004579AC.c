#include "ptr.h"
typedef unsigned int u32;
typedef unsigned short u16;
typedef float f32;
typedef struct { char pad[0xc]; u32 b0:1; } R;
typedef struct { char pad[0x34]; P(R) res; char pad2[4]; struct { u32 lo:12; u32 type:4; u32 mid:12; u32 f28:1; u32 hi:3; } b; char pad3[0x1d4]; u32 f214; char pad4[4]; u16 h21c; char pad5[0xa]; f32 v[8]; } S;
extern void cParticleManager_vf10(S *self, u32);
void cParticleNodeInfinite_vf10(S *self)
{
    u32 t;
    int i;
    cParticleManager_vf10(self, t);
    t = self->b.type;
    if (t == 1 || t == 2 || t == 5 || t == 6) self->b.f28 = self->res->b0;
    else self->b.f28 = 1;
    self->h21c = 0;
    self->f214 |= 0x1000000;
    goto vg1; vg1b:;
 return; vg1: { for (i = 0; i < 8; i++) self->v[i] = 1.0f; } goto vg1b; }
