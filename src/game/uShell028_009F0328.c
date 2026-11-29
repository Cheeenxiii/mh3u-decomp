#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b6ab6c[];
extern char uShell028_DTI[];
extern Obj *uShell_dtor_0086f2c4(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uShell_dtor_009f032c(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b6ab6c;
    p = uShell_dtor_0086f2c4(self);
    a = MtDTI_allocator(uShell028_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
