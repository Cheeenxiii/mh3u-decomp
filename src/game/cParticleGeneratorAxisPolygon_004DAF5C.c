#include "types.h"
#include "ptr.h"
typedef struct Res { u8 pad[0x40]; s32 f40; u8 pad44[4]; s32 f48; s32 f4c; u8 pad50[0x150]; u32 a : 4; u32 b : 4; u32 c : 4; } Res;
typedef struct Sub { s32 a; s32 b; s32 pad[2]; P(void) src; } Sub;
typedef struct Gen {
    u8 pad[0x30]; P(Res) res; u8 pad34[0xe]; u8 b42; u8 pad43[0x91];
    u32 lo : 16; u32 hi : 16;
    u8 padd8[8];
    u32 n0 : 16; u32 n16 : 4; u32 n20 : 4; u32 n24 : 4; u32 n28 : 4;
    u8 pade4[0x84]; s32 f168; s32 f16c; u8 pad170[8]; P(void) f178; u8 pad17c[0x10]; u8 b18c;
} Gen;
extern void cParticleGenerator_vf8(Gen *self);
extern s32 func_004003c0(Gen *self);


void cParticleGeneratorAxisPolygon_vf8(Gen *self)
{
    Res *r;
    cParticleGenerator_vf8(self);
    r = self->res;
    self->n16 = r->b;
    self->n20 = r->a;
    self->n24 = r->c;
    if (self->n24 != 6)
        self->hi |= 0x4000;
    self->b42 = func_004003c0(self) ? 0x22 : 11;
    r = self->res;
    self->b18c = r->f40;
    self->f168 = r->f48;
    self->f16c = r->f4c;
    self->f178 = &r->f48;
}
