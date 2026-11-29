#include "types.h"
typedef struct { u32 r:8, g:8, b:8, a:8; } Col;
typedef struct { Col a, b; } P2;
typedef struct { void *vt; s32 f4, f8, fc, f10, f14, f18, f1c; u16 f20; s32 f24; u16 f28; s32 f2c; P2 f30; P2 f38; u16 f40; } S;
extern u8 data_00b71528[];
extern P2 data_00ca8618;
static __inline void cp(P2 *o, const P2 *s) { o->a = s->a; o->b = s->b; }
void init_0051d24c(S *self)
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
