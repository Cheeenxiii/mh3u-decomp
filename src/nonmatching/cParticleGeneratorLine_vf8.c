#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32;
typedef unsigned char u8;
typedef int s32;
typedef struct { u32 a : 4; u32 b : 4; u32 c : 4; } Nib;
typedef struct { u32 r:8; u32 g:8; u32 b:8; u32 a:8; } Col;
typedef struct { Col a; Col b; } Sub;
typedef struct Res { u8 pad[0x40]; s32 f40; u8 pad44[4]; Sub f48; u32 type : 8; u32 t8 : 16; u32 t24 : 4; u32 t28 : 4; u8 pad54[4]; Sub f58; u8 pad60[0x30]; Nib f90; u8 pad94[0x2c]; Nib fc0; } Res;
typedef struct Gen {
    u8 pad[0x30]; P(Res) res; u8 pad34[8]; u32 kind : 8; u32 k8 : 8; u32 k16 : 8; u32 k24 : 8; u8 pad40[2]; u8 b42; u8 pad43[0x91];
    u32 lo : 16; u32 hi : 16;
    u8 padd8[8];
    u32 n0 : 16; u32 n16 : 4; u32 n20 : 4; u32 n24 : 4; u32 n28 : 4;
    u8 pade4[0x84]; Sub f168; Sub f170; P(void) f178; P(void) f17c; u8 pad180[0xc]; u8 b18c;
} Gen;
extern void cParticleGenerator_vf8(Gen *self);
extern s32 func_004003c0(Gen *self);
static __inline void setN(Gen *self, Nib *r)
{
    self->n16 = r->b;
    self->n20 = r->a;
    self->n24 = r->c;
    if (self->n24 != 6)
        self->hi |= 0x4000;
}
void cParticleGeneratorLine_vf8(Gen *self)
{
    Res *r;
    Res *q;
    cParticleGenerator_vf8(self);
    r = self->res;
    if (r->type == 1) setN(self, &r->fc0);
    else if (r->type == 4 || r->type == 6) setN(self, &r->f90);
    if (self->kind == 4)
        self->b42 = func_004003c0(self) ? 0x1c : 4;
    {
        Sub *s = &r->f58;
        int ok = r->t24 != 0 && s != 0;
        q = self->res;
        self->b18c = q->f40;
        self->f168.a = q->f48.a;
        self->f168.b = q->f48.b;
        self->f178 = &q->f48;
        if (ok) {
            self->f170.a = s->a;
            self->f170.b = s->b;
            self->f17c = s;
        }
    }
}
