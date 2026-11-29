#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b55610[];
extern char uEffectControl_DTI[];
extern Obj *uEffect_dtor_008a2710(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uEffect_destroy(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b55610;
    p = uEffect_dtor_008a2710(self);
    a = MtDTI_allocator(uEffectControl_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
