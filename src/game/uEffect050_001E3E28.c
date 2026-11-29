#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b4e8f0[];
extern char uEffect050_DTI[];
extern Obj *uBaseModel_dtor_00197e80(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uBaseModel_dtorDelete(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b4e8f0;
    p = uBaseModel_dtor_00197e80(self);
    a = MtDTI_allocator(uEffect050_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
