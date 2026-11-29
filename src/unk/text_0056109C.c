#include "types.h"

typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef unsigned short u16;
typedef struct { s32 f0; s32 f4; u8 pad[0x10]; u32 f18; u32 lo:28; u32 fmt:4; } Tex;
typedef struct { u8 pad[0x120]; Tex *t1; Tex *t2; u32 f128; u8 p2[0x16c-0x12c]; u16 w; u16 h; u8 p3[0x1a0-0x170]; u32 f1a0; u8 p4[0x1dc-0x1a4]; u32 f1dc; } Self;
extern s32 data_00ca8800, data_00ca8804;
static __inline void setb(Self *self) { self->f128 |= 8; }

void setTexture_0056109c(Self *self, Tex *t1, Tex *t2, u32 v) {
    s32 fr; u32 k, w, h, f;
    s32 *p4, *p0;
    if (self->t1 == t1 && self->t2 == t2 && v == ((self->f128 << 16) >> 20) && (self->f128 & 7) == 1) return;
    { u32 g; f = self->f128 & ~0xfff7; g = (v << 4) & 0xffff; f |= 1;
    p4 = &data_00ca8804; p0 = &data_00ca8800;
    self->t2 = t2;
    self->f128 = g | f; }
    fr = *p0; fr += *p4;
    if (t1) t1->f4 = fr;
    if (t1) k = t1->fmt; else k = 0xb;
    if (self->f1dc != k) { self->f1dc = k; self->f1a0 |= 3; }
    if (t2) t2->f4 = fr;
    self->t1 = t1;
    setb(self);
    if (t1) { u32 d = t1->f18; w = (u16)d; h = (d << 1) >> 17; }
    else { u32 d = t2->f18; w = (u16)d; h = d >> 16; }
    self->w = w; self->h = h;
}

void func_00561188(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0xF0)) = (s32) (*(s32 *)((u8 *)(arg0) + 0x38));
}

f32 func_00561194(u8 *arg0) {
    return (*(f32 *)((u8 *)(((*(s32 *)((u8 *)(arg0) + 0x400)) & ~0xF)) + 0xC));
}

u32 func_005611a4(u8 *self)
{
    return (*(u32 *)(self + 0x404) & ~0xf) + 0x40;
}

f32 func_005611b4(u8 *arg0) {
    return (*(f32 *)((u8 *)(((*(s32 *)((u8 *)(arg0) + 0x400)) & ~0xF)) + 0x1C));
}
