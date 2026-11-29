#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; } Obj;
extern char data_00b58cb4[];
extern char rAIConditionTree_DTI[];
extern void cResource_releaseChildren(Obj *self);
extern Obj *cResource_dtor_0097e108(Obj *self);
static __inline Obj *d1(Obj *self) { self->vt = data_00b58cb4; return self; }
static __inline Obj *dtor(Obj *self) { cResource_releaseChildren(d1(self)); return cResource_dtor_0097e108(self); }
static __inline void del(Obj *p) { Alloc *a = MtDTI_allocator(rAIConditionTree_DTI); CALL_FPTR(a->vt->free)(a, p); }

void cResource_destroy_003cad8c(Obj *self)
{
    del(dtor(self));
}
