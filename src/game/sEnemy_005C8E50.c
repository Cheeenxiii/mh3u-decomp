#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b63e9c[];
extern char sEnemy_DTI[];
extern Obj *sAppSystemBase_dtor(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);



void func_005c8e50(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b63e9c;
    p = sAppSystemBase_dtor(self);
    a = MtDTI_allocator(sEnemy_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
