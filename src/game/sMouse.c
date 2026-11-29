#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; } Obj;
extern char data_00b63f90[];
extern P(void) data_00caa108;
extern char sMouse_DTI[];
extern Obj *cSystem_dtor(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(sMouse_DTI); CALL_FPTR(a->vt->free)(a, p); }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b63f90; data_00caa108 = 0; return cSystem_dtor(self); }

void sMouse_destroy(Obj *self)
{
    del(dtor(self));
}
