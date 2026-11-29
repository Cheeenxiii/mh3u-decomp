#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct O { u8 pad[0x10c]; P(void) f10c; u8 pad2[0x1d0-0x110]; P(struct O) f1d0; } O;
typedef struct { P(void) vt; P(O) f4; u8 pad[0x78]; P(void) f80; } S;
typedef struct { u32 lo:24; u32 type:3; u32 hi:5; } F;
typedef struct { u8 pad[0x64]; P(void) f64; } G;
extern P(G) data_00ca8920;
void *func_00a1ba90(S *self, F *f) {
    switch (f->type) {
    case 2: return self->f4->f10c;
    case 3: {
        O *o = self->f4;
        if (o->f1d0) return o->f1d0->f10c;
        return o->f10c;
    }
    case 4: return data_00ca8920->f64;
    default: return self->f80;
    }
}
