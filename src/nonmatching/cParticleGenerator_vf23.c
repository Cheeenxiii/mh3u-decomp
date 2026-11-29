#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { u8 pad[0x20]; s32 base; u8 p1[0x18]; u32 f3c_lo:12; u32 mode:4; u32 f3c_hi:16; u8 p2[0x5c]; s32 f9c; u8 p3[0x1c]; s32 fbc; s32 fc0; u8 p4[0xc]; u32 lo:16; u32 hi:16; } Self;
typedef struct { u8 pad[8]; u32 idx; } Node;
typedef struct { u8 pad[0x20]; f32 f20; } Out;
extern s32 cParticleGenerator_calcSpawnPosition(Self *, Node *, void *, Out *);
extern void cParticleGenerator_updateParticle(Self *, Node *, void *, Out *);
extern void func_003c7a44(Self *, Node *, f32 *);
extern void calcDamage_003c80ac(Self *, Node *, f32 *);
extern void func_003c8458(Self *, Node *, f32 *);
#define E(self, n) ((f32 *)((u16)(n)->idx * (self)->lo + (self)->fbc + (self)->base))
s32 cParticleGenerator_vf23(Self *self, Node *n, Out *out) {
    void *p = (void *)(self->hi * (u16)n->idx + self->fc0 + self->base);
    if (cParticleGenerator_calcSpawnPosition(self, n, p, out) == 0) return 0;
    cParticleGenerator_updateParticle(self, n, p, out);
    switch (self->mode) {
    case 1: case 2: func_003c7a44(self, n, E(self, n)); break;
    case 3: case 4: calcDamage_003c80ac(self, n, E(self, n)); break;
    case 5: case 6: func_003c8458(self, n, E(self, n)); break;
    default: *E(self, n) = 1.0f; break;
    }
    if (LD(u32, self, 0x3c) & 0x40000000) { f32 *q = E(self, n); *q = *q * *q; }
    out->f20 = *E(self, n);
    return 1;
}
