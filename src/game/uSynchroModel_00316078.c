#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b54bc0[];
extern char uSynchroModel_DTI[];
extern Obj *uBaseModel_dtor_00197e80(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);



void func_00316078(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b54bc0;
    p = uBaseModel_dtor_00197e80(self);
    a = MtDTI_allocator(uSynchroModel_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
