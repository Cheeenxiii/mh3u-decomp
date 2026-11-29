#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; } Obj;
extern char cRemoteCall_vftable[];
extern char nNetwork_nSharedMemory_MsgLockComplete_DTI[];
static __inline Obj *dtor(Obj *self) { self->vt = cRemoteCall_vftable; return self; }
static __inline void del(Obj *p) { Alloc *a = MtDTI_allocator(nNetwork_nSharedMemory_MsgLockComplete_DTI); CALL_FPTR(a->vt->free)(a, p); }

void func_0093fb4c(Obj *self)
{
    del(dtor(self));
}
