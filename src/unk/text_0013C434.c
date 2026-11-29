#include "types.h"
typedef struct { s32 p; s32 adj; } PMF;
typedef struct { s32 f0; u16 f4; u16 f6; s32 f8; s32 fc; f32 f10; f32 f14; s32 f18; PMF a; PMF b; s32 f2c, f30, f34; } T;
typedef struct { u8 pad[0x23c]; PMF a; PMF b; } G;
extern G data_00b34b4c;
__softfp void initParams_0013c434(T *self, s32 a, s32 b, s32 c, f32 f, u16 d, f32 e)
{
    self->f0 = b;
    self->f4 = 0x1c;
    self->f6 = d | 0xa;
    self->f8 = a;
    self->fc = c;
    self->f10 = f;
    self->f14 = e;
    self->a = data_00b34b4c.a;
    self->b = data_00b34b4c.b;
    self->f2c = 0;
    self->f30 = 0;
    self->f34 = 0;
}
