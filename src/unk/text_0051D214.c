#include "types.h"
#include "ptr.h"

extern P(u8) data_00c1bcb0;
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u32 r:8, g:8, b:8, a:8; } Col;
typedef struct { Col a, b; } P2;
typedef struct { P(void) vt; s32 f4, f8, fc, f10, f14, f18, f1c; u16 f20; s32 f24; u16 f28; s32 f2c; P2 f30; P2 f38; u16 f40; } S;
extern u8 data_00b71528[];
extern P2 data_00ca8618;
static __inline void cp(P2 *o, const P2 *s) { o->a = s->a; o->b = s->b; }

u32 func_0051d214(void) {
    return (u32) (LD(s32, data_00c1bcb0, 0xD4) & 0x10000) >> 0x10;
}

s32 func_0051d230(void *self, u8 *p, s32 v) {
    switch (*p) { case 0: case 1: break; default: v = 0; break; }
    return v;
}

void nID_cTouchManager_ctor(S *self)
{
    self->f4 = 0;
    self->vt = data_00b71528;
    self->f8 = 0; self->fc = 0; self->f10 = 0; self->f14 = 0; self->f18 = 0; self->f1c = 0;
    self->f20 = 0;
    self->f24 = 0;
    self->f28 = 0;
    cp(&self->f30, &data_00ca8618);
    cp(&self->f38, &data_00ca8618);
    self->f40 = 0x14;
}
