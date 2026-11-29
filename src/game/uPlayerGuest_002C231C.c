#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b5267c[];
extern char uPlayerGuest_DTI[];
extern Obj *uPlayer_dtor_00936958(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uPlayer_dtor_002c2320(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b5267c;
    p = uPlayer_dtor_00936958(self);
    a = MtDTI_allocator(uPlayerGuest_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
