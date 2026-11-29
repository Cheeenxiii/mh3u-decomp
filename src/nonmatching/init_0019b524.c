#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { s32 a, b; } P8;
typedef struct { u8 pad[0x294]; P8 f294; } Ent;
typedef struct S {
    P(void) vt; u32 lo:16; u32 state:10; u32 hi:6; s32 f8; u8 p0[0xfc-0xc]; s32 ffc; u8 p1[0x114-0x100];
    u32 f114lo:31; u32 f114hi:1; u8 p2[0x21c-0x118]; u32 f21c; u8 p3[0xc60-0x220];
    s32 fc60; f32 fc64, fc68, fc6c; u8 fc70, fc71; u8 p4[6]; V4 fc78; s32 fc88[7]; u8 fca4; u8 p5[3];
    s32 fca8, fcac, fcb0; f32 fcb4; u8 fcb8; u8 p6[7]; V4 fcc0; u8 p7[8]; V4 fcd8; u8 fce8[0x40];
    P(struct S) fd28; u8 p8[0xd4c-0xd2c]; u8 fd4c, fd4d; u8 p9[2]; s32 fd50; u8 fd54; u8 pa[3]; s32 fd58;
} S;
extern u8 data_00b4d53c[];
extern P8 data_00ca053c;
extern S *func_00864db8(S *self);
extern void *init_003c71fc(void *p, s32 a);
extern void func_00194e00(S *self, s32 a);
static __inline void v4z(V4 *v) { v->x = 0.0f; v->y = 0.0f; v->z = 0.0f; v->w = 0.0f; }
static __inline V4 *qz(V4 *v) { v->z = 0.0f; v->y = 0.0f; v->x = 0.0f; v->w = 0.0f; return v; }
static __inline void wz(V4 *v) { v->w = 0.0f; }
S *init_0019b524(S *self) {
    u32 i;
    self = func_00864db8(self);
    self->vt = data_00b4d53c;
    self->fc60 = 0;
    self->fc64 = 0.0f; self->fc68 = 0.0f; self->fc6c = 0.0f;
    self->fc70 = 0; self->fc71 = 1;
    v4z(&self->fc78);
    self->fc88[0] = 0; self->fc88[1] = 0; self->fc88[2] = 0; self->fc88[3] = 0; self->fc88[4] = 0; self->fc88[5] = 0; self->fc88[6] = 0;
    self->fca4 = 0;
    self->fca8 = 0; self->fcac = 0; self->fcb0 = 0;
    self->fcb4 = 0.0f;
    self->fcb8 = 0;
    { V4 *q = (V4 *)((u8 *)self + 0xcc0); q->z = 0.0f; q->y = 0.0f; q->x = 0.0f; q->w = 0.0f; self = (S *)((u8 *)q - 0xcc0); }
    wz(&self->fcd8);
    self = (S *)((u8 *)init_003c71fc(self->fce8, 0) - 0xce8);
    self->fd4c = 1; self->fd4d = 0; self->fd50 = 0; self->fd54 = 4; self->fd58 = 0;
    self->state = 1;
    self->f8 = 0x817;
    self->ffc = 0x19;
    func_00194e00(self, 1);
    self->f114hi = 0;
    self->fd28 = self;
    for (i = 0; i < self->f21c; i++)
        ((Ent *)((u8 *)self + i * 0x130))->f294 = data_00ca053c;
    return self;
}
