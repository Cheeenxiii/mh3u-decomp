#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);

typedef struct { P(void) vt; char pad[0xc]; char sub[4]; } Obj;
extern char data_00b763dc[];
extern char nNetwork_Member_DTI[];
extern char *MtNetUniqueId_dtor_002ca66c(char *self);

void dtor_00947dec(Obj *self)
{
    Alloc *a;
    char *p;
    self->vt = data_00b763dc;
    p = MtNetUniqueId_dtor_002ca66c(self->sub) - 0x10;
    a = MtDTI_allocator(nNetwork_Member_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
