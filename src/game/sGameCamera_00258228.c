#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; char pad[0x20]; P(void) res; } Obj;
extern char sGameCamera_vftable[];
extern char sGameCamera_DTI[];
extern void func_0097e030(void *r);
extern Obj *sAppSystemBase_dtor(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(sGameCamera_DTI); CALL_FPTR(a->vt->free)(a, p); }
static __inline void rb(Obj *self) { if (self->res) { func_0097e030(self->res); self->res = 0; } }
static __inline Obj *dtor(Obj *self) { self->vt = sGameCamera_vftable; rb(self); return sAppSystemBase_dtor(self); }

void sGameCamera_destroy(Obj *self)
{
    del(dtor(self));
}
