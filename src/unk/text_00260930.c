#include "types.h"
typedef struct O O;
typedef struct OVT { void *p0; void (*f4)(O *); void *p[9]; void (*f2c)(O *, void *); } OVT;
struct O { OVT *vt; };
typedef struct A { O *f0; void *f4; } A;
extern void *sResource_DTI;
extern O *MtDTI_allocator(void *dti);
A *release_00260930(A *self)
{
    if (self->f0) { self->f0->vt->f4(self->f0); self->f0 = 0; }
    if (self->f4) { void *q = self->f4; O *al = MtDTI_allocator(&sResource_DTI); al->vt->f2c(al, q); self->f4 = 0; }
    return self;
}
