#include "types.h"
#include "ptr.h"

typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; } Obj;
extern char cRemoteCall_vftable[];
extern char RpcNetSystem_HealthCheck_DTI[];
static __inline Obj *dtor(Obj *self) { self->vt = cRemoteCall_vftable; return self; }
static __inline void del(Obj *p) { Alloc *a = MtDTI_allocator(RpcNetSystem_HealthCheck_DTI); CALL_FPTR(a->vt->free)(a, p); }

void func_00480a18(u8 *self) {

}

void func_00480a20(Obj *self)
{
    del(dtor(self));
}
