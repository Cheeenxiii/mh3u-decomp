#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b63f30[];
extern char sLobby_DTI[];
extern Obj *sAppSystemBase_dtor(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void sAppSystemBase_dtor_00620f10(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b63f30;
    p = sAppSystemBase_dtor(self);
    a = MtDTI_allocator(sLobby_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
