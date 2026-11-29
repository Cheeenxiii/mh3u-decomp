#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b5cb4c[];
extern char uSynchroPointLight_DTI[];
extern Obj *uPointLight_dtor_00280ec8(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uPointLight_dtor(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b5cb4c;
    p = uPointLight_dtor_00280ec8(self);
    a = MtDTI_allocator(uSynchroPointLight_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
