#include "ptr.h"
typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u32 f0; u8 pad[0x3c]; s32 f40; u8 pad2[0xc]; f32 f50; f32 f54; } A;
typedef struct { u8 pad[8]; s32 f8; s32 fc; u8 pad1[0xc]; s32 f1c; u8 pad2[4]; f32 f24; f32 f28; u8 pad3[0x14]; V3 f40; u8 pad4[0xc]; s32 f5c; s32 f60; } B;
typedef struct { u8 pad[0xa0]; P(B) fa0; u8 pad2[0x7c]; P(A) f120; } S;
typedef struct { u16 f0; u16 f2; u8 pad[8]; } T;
extern T data_00c49460[];
extern P(void) data_00c39f90;
extern void func_002647ec(S *self, s32 a, s32 b);
extern s32 func_008858f8(void *g);
static __inline void set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; }
static __inline u32 gid(s32 i) { return data_00c49460[i].f2; }
void func_001c04c0(S *self, V3 *v, s32 c, s32 i) {

    self->f120->f0 = gid(i);
    self->f120->f40 = 0;
    self->f120->f54 = 1.0f;
    self->f120->f50 = 1.0f;
    self->fa0->fc = 0x13;
    self->fa0->f24 = 0.0f;
    self->fa0->f28 = 0.0f;
    self->fa0->f8 = i;
    set(&self->fa0->f40, v);
    self->fa0->f60 = c;
    func_002647ec(self, 0, 0);
    self->fa0->f5c = 0;
    if (func_008858f8(data_00c39f90)) self->fa0->f1c = 1;
}
