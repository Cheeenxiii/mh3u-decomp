#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; } Obj;
extern char sCapture_vftable[];
extern P(void) data_00ca8918;
extern char sCapture_DTI[];
extern Obj *cSystem_dtor(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(sCapture_DTI); CALL_FPTR(a->vt->free)(a, p); }
static __inline Obj *dtor(Obj *self) { self->vt = sCapture_vftable; data_00ca8918 = 0; return cSystem_dtor(self); }

void func_00953ec0(Obj *self)
{
    del(dtor(self));
}
