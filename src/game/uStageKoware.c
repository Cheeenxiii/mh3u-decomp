#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
typedef struct { P(void) vt; } Obj;
extern char data_00b52970[];
extern char uStageKoware_DTI[];
extern Obj *uCharacter_dtor_0019b6fc(Obj *self);
extern Alloc *MtDTI_allocator(void *dti);

void uCharacter_dtor_002c5cec(Obj *self)
{
    Obj *p;
    Alloc *a;
    self->vt = data_00b52970;
    p = uCharacter_dtor_0019b6fc(self);
    a = MtDTI_allocator(uStageKoware_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
