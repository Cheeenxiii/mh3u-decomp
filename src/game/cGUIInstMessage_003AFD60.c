#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; char pad[0xd8]; char dc[4]; } Obj;
extern char data_00b5739c[];
extern P(void) data_00ca8924;
extern char cGUIInstMessage_DTI[];
extern void collectItemIds(void *mgr, void *p);
extern Obj *cGUIInstNull_dtor_00293cd0(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(cGUIInstMessage_DTI); CALL_FPTR(a->vt->free)(a, p); }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b5739c; collectItemIds(data_00ca8924, self->dc); return cGUIInstNull_dtor_00293cd0(self); }

void cGUIInstNull_dtor_003afd64(Obj *self)
{
    del(dtor(self));
}
