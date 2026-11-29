#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b560a0[];
extern char uIDLobbyMyhBox_DTI[];
extern Obj *uID_dtor_005375f0(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uID_dtor_003814a8(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b560a0;
    p = uID_dtor_005375f0(self);
    a = MtDTI_allocator(uIDLobbyMyhBox_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
