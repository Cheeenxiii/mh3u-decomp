#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; } Obj;
extern char uCnsHoming_vftable[];
extern char uCnsHoming_DTI[];
extern void uCnsHoming_clearTarget(Obj *self);
extern Obj *uCnsJointOffset_dtor_003b78a0(Obj *self);
static __inline Obj *d1(Obj *self) { self->vt = uCnsHoming_vftable; return self; }
static __inline Obj *dtor(Obj *self) { uCnsHoming_clearTarget(d1(self)); return uCnsJointOffset_dtor_003b78a0(self); }
static __inline void del(Obj *p) { Alloc *a = MtDTI_allocator(uCnsHoming_DTI); CALL_FPTR(a->vt->free)(a, p); }

void uCnsHoming_destroy(Obj *self)
{
    del(dtor(self));
}
