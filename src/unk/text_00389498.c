#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { P(void) vt; u8 pad[0x27b-4]; u8 f27b; u8 p1[0x284-0x27c]; u32 f284; u8 p2[0x294-0x288]; u8 f294; u8 f295; u8 p3[2];
  s32 f298; u8 p4[0x2a8-0x29c]; s32 f2a8, f2ac, f2b0; f32 f2b4; s32 f2b8, f2bc, f2c0, f2c4, f2c8, f2cc, f2d0; s32 f2d4; u8 sub[0x48]; u8 f320; } Self;
extern u8 data_00b56924[];
extern Self *func_00977450(Self *);
extern u8 *nID_cTouchManager_ctor(u8 *);
Self *initState_00389498(Self *self) {
    self = func_00977450(self);
    self->vt = data_00b56924;
    self->f294 = 0; self->f295 = 0; self->f298 = 0;
    self->f2a8 = 0; self->f2ac = 0; self->f2b0 = 0; self->f2b4 = 0.0f;
    self = (Self *)(nID_cTouchManager_ctor(self->sub) - 0x2d8);
    self->f27b = 8;
    self->f2b8 = 0; self->f2bc = 0; self->f2c0 = 0; self->f2c4 = 0; self->f2c8 = 0; self->f2cc = 0; self->f2d0 = 0;
    self->f284 |= 0x10;
    self->f320 = 1;
    return self;
}
