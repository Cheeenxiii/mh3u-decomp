#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef short s16; typedef float f32;
typedef struct { u8 pad[0x570]; f32 f570; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Self;
extern s32 func_008b075c(Self *self, s32 id);
static u8 calc(Self *self, f32 *p)
{
    f32 k = 30.0f;
    if (func_008b075c(self, 0xc1)) k = 24.0f;
    else if (func_008b075c(self, 0xc2)) k = 36.14458084f;
    return (u8)(u32)(*p / (f32)(s16)(s32)k);
}
u8 func_008fe1b0(Self *self)
{
    return calc(self, &self->d->f570);
}
