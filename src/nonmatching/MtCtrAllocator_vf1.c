/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct A A;
typedef struct VT { void *p[11]; void (*f2c)(void *, void *); } VT;
typedef struct Al { VT *vt; } Al;
struct A { void *vt; u8 p[0x40]; s32 f44; };
extern void *data_00b4f3a8;
extern void *MtAllocator_DTI;
extern void releaseResource(A *self);
extern Al *MtDTI_allocator(void *dti);
static __inline void dtor(A *self) { self->vt = &data_00b4f3a8; releaseResource(self); self->f44 = -1; }
void MtCtrAllocator_vf1(A *self)
{
    Al *al;
    dtor(self);
    al = MtDTI_allocator(&MtAllocator_DTI);
    al->vt->f2c(al, self);
}
