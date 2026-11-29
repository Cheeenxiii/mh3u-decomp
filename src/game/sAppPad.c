#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b67e98[];
extern char sAppPad_DTI[];
extern Obj *sAppSystemBase_dtor(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void sAppSystemBase_destroy_0087f3b4(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b67e98;
    p = sAppSystemBase_dtor(self);
    a = MtDTI_allocator(sAppPad_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
