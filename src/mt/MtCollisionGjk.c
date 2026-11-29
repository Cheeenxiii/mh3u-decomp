#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; } Obj;
extern char data_00b54c9c[];
extern char MtCollisionGjk_DTI[];
static __inline Obj *dtor(Obj *self) { self->vt = data_00b54c9c; return self; }
static __inline void del(Obj *p) { Alloc *a = MtDTI_allocator(MtCollisionGjk_DTI); CALL_FPTR(a->vt->free)(a, p); }

void func_00318a1c(Obj *self)
{
    del(dtor(self));
}
