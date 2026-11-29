#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; int f4, f8, fc; } Obj;
extern char data_00b4f5fc[];
extern char MtNetObject_DTI[];
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(MtNetObject_DTI); CALL_FPTR(a->vt->free)(a, p); }
static __inline Obj *dtor(Obj *self) { void *v = data_00b4f5fc; self->vt = v; self->fc = -1; return self; }

void MtNetObject_destroy_0022d3b8(Obj *self)
{
    del(dtor(self));
}
