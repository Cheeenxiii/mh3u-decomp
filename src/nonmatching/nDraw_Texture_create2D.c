#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef union { f32 f; u32 u; } FU;
typedef struct { P(void) vt; } Self;
extern u8 data_00b73334[];
extern Self *func_00574320(Self *, s32, s32);
typedef struct { FU f; u32 flags; s32 z0, z1; } T;
extern void nDraw_Texture_init(Self *, s32, s32, s32, s32, s32, u32, T);
extern void nDraw_Texture_upload(Self *, s32, s32, s32);
Self *nDraw_Texture_create2D(Self *self, s32 a, s32 b, s32 c, u32 d, FU f, s32 e, u32 flags, s32 g, s32 h, s32 i, s32 j)
{
    s32 kind;
    T t;
    u32 dd = d;
    self = func_00574320(self, e, g);
    self->vt = data_00b73334;
    if (flags & 0xf00) kind = dd > 1 ? 9 : 8;
    else if (flags & 8) kind = 6;
    else kind = dd > 1 ? 5 : 2;
    t.f = f; t.z0 = 0; t.z1 = 0; t.flags = flags;
    nDraw_Texture_init(self, kind, a, b, 1, c, dd, t);
    nDraw_Texture_upload(self, h, i, j);
    return self;
}
