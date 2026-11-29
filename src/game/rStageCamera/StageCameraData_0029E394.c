#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);

typedef struct { P(void) vt; char pad[0x8]; char sub[4]; } Obj;
extern char data_00b6d3b8[];
extern char data_00cb9fb0[];
extern char *MtArray_dtor_0087169c(char *self);

void dtorArray(Obj *self)
{
    Alloc *a;
    char *p;
    self->vt = data_00b6d3b8;
    p = MtArray_dtor_0087169c(self->sub) - 0xc;
    a = MtDTI_allocator(data_00cb9fb0);
    CALL_FPTR(a->vt->free)(a, p);
}
