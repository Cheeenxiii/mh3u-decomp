#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; char pad[0xc8]; P(void) res; } Obj;
extern char data_00b68b38[];
extern char rTexture_DTI[];
extern void nDraw_Resource_release(void *r);
extern Obj *cResource_dtor_0097e108(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(rTexture_DTI); CALL_FPTR(a->vt->free)(a, p); }
static __inline void rb(Obj *self) { if (self->res) { nDraw_Resource_release(self->res); self->res = 0; } }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b68b38; rb(self); return cResource_dtor_0097e108(self); }

void cResource_destroy_00953c1c(Obj *self)
{
    del(dtor(self));
}
