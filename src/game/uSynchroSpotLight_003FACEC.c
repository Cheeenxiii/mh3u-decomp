#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b5bb48[];
extern char uSynchroSpotLight_DTI[];
extern Obj *uSpotLight_dtor_001f607c(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uSpotLight_destroy(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b5bb48;
    p = uSpotLight_dtor_001f607c(self);
    a = MtDTI_allocator(uSynchroSpotLight_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
