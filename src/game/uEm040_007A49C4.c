#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b66894[];
extern char uEm040_DTI[];
extern Obj *uEnemy_dtor_00858fe8(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uEnemy_deleteEnemy(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b66894;
    p = uEnemy_dtor_00858fe8(self);
    a = MtDTI_allocator(uEm040_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
