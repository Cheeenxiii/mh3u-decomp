#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { f32 x, y, z; } V3;
typedef struct { s32 x, y, z; f32 w; } I4;
typedef struct { V4 v[3]; } Tri;
typedef struct { u8 pad[0xc]; u16 i0, i1, i2; } Idx;
typedef struct { u8 pad[0x18]; P(void) f18; } Res;
typedef struct { u8 pad[0x1c]; s32 f1c; u32 f20, f24; s32 f28; u8 p2[8]; s32 f34; P(Idx) idx; P(I4) verts; } S;
extern P(void) data_00ca891c;
extern Res *func_0016e12c(void *, s32); extern u32 func_00328d44(void *, u32, u32); extern void calcMatrix_004585b8(Tri *, void *, u32, s32);
extern s32 func_00a067e0(S *); extern void calcJointTransforms(S *, V4 *, V4 *, V4 *);
static __inline I4 *setw(I4 *o, const I4 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; return o; }
static __inline void cpf(V3 *o, const V4 *s) { o->x = s->x; o->y = s->y; o->z = s->z; }
static __inline void setf(V4 *o, const V3 *s, f32 w) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = w; }
void calcJointPositions(S *self, V4 *a, V4 *b, V4 *c) { f32 z = 0.0f;
  if (self->f1c != -1) { Tri t; void *m = func_0016e12c(data_00ca891c, self->f1c)->f18;
    calcMatrix_004585b8(&t, m, func_00328d44(m, self->f20, self->f24), self->f28);
    { f32 z2, y2, x2, z1, y1, x1, z0, y0, x0; x0 = t.v[0].x; y0 = t.v[0].y; z0 = t.v[0].z; x1 = t.v[1].x; y1 = t.v[1].y; z1 = t.v[1].z; x2 = t.v[2].x; y2 = t.v[2].y; z2 = t.v[2].z; a->x = x0; a->y = y0; a->z = z0; a->w = z; b->x = x1; b->y = y1; b->z = z1; b->w = z; c->x = x2; c->y = y2; c->z = z2; c->w = z; }
  } else if (self->f34) { Idx *ix = self->idx; I4 *v = self->verts;
    setw((I4 *)a, &v[ix->i0]); setw((I4 *)b, &v[ix->i1]); setw((I4 *)c, &v[ix->i2]);
  } else { if (func_00a067e0(self)) calcJointTransforms(self, a, b, c); }
}
