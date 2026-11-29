#include "ptr.h"
typedef unsigned int u32; typedef unsigned char u8; typedef int s32;
typedef struct { P(void) vt; s32 f4; u8 p8[0x10]; s32 f18; s32 f1c; u8 p20[0x12]; u8 f32; u8 p33; s32 f34; u8 p38[8]; s32 f40; u8 p44[4]; u8 f48; u8 f49; u8 p4a[2]; s32 f4c, f50, f54, f58; } Self;
extern u8 data_00b6c0dc[];
extern s32 data_00d69568;
Self *sCollision_TriangleInfo_dtor_0016a4e8(Self *self) {
    { void *v = data_00b6c0dc; self->vt = v; }
    self->f4 = -1;
    self->f18 = 0;
    self->f1c = -1;
    self->f32 = 0;
    self->f34 = 0;
    {
        s32 p = (s32)&data_00d69568;
        self->f40 = 0;
        self->f48 = 0;
        self->f49 = 1;
        self->f4c = p; self->f50 = p; self->f54 = p; self->f58 = p;
    }
    return self;
}
