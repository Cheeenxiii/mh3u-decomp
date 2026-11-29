#include "types.h"
typedef struct O O; struct O { struct { void *p[11]; void (*f2c)(O *, void *); } *vt; };
typedef struct Sub { u8 pad[0x10]; u32 f10; } Sub;
typedef struct S { u8 pad[0x18]; Sub sub; u8 pad2[0x138 - 0x2c]; void *f138; } S;
typedef struct G { u8 pad[0x18]; O *f18; } G;
extern G data_00d69b08;
void func_002a1760(S *self) { Sub *s = &self->sub; s->f10 &= ~8; if (self->f138) { O *o = data_00d69b08.f18; o->vt->f2c(o, self->f138); self->f138 = 0; } }
