#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b5155c[];
extern char data_00cb9d10[];
extern Obj *rAppResource_dtor_0097e104(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void rAppResource_destroy(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b5155c;
    p = rAppResource_dtor_0097e104(self);
    a = MtDTI_allocator(data_00cb9d10);
    CALL_FPTR(a->vt->free)(a, p);
}
