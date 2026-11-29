#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b4f304[];
extern char uSunFilter_DTI[];
extern Obj *uMultiFilter_dtor_008a3060(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uMultiFilter_destroy(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b4f304;
    p = uMultiFilter_dtor_008a3060(self);
    a = MtDTI_allocator(uSunFilter_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
