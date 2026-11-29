#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; } Obj;
extern char sToolBase_vftable[];
extern P(void) data_00ca8988;
extern char sToolBase_DTI[];
extern Obj *cSystem_dtor(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(sToolBase_DTI); CALL_FPTR(a->vt->free)(a, p); }
static __inline Obj *dtor(Obj *self) { self->vt = sToolBase_vftable; data_00ca8988 = 0; return cSystem_dtor(self); }

void cSystem_dtor_00997480(Obj *self)
{
    del(dtor(self));
}
