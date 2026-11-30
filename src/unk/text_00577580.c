#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef union { f32 f; u32 u; } FU;
typedef struct { P(void) vt; } Self;
extern u8 data_00b73334[];
extern Self *func_00574320(Self *, s32, s32);
typedef struct { FU x, y; s32 z0, z1; } T;
extern void nDraw_Texture_init(Self *, s32, s32, s32, s32, s32, u32, T);
extern void nDraw_Texture_upload(Self *, s32, s32, s32);
typedef struct { FU x; s32 e; FU y; } In;
Self *nDraw_Texture_createLut(Self *self, s32 a, s32 b, u32 c, In in, s32 g, s32 h, s32 i, s32 j)
{
    T t;
    self = func_00574320(self, in.e, g);
    self->vt = data_00b73334;
    t.x = in.x; t.y = in.y; t.z0 = 0; t.z1 = 0;
    nDraw_Texture_init(self, c > 1 ? 4 : 1, a, 1, 1, b, c, t);
    nDraw_Texture_upload(self, h, i, j);
    return self;
}
