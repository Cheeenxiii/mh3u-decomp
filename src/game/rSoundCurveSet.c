#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; char pad[0x70]; P(void) buf; } Obj;
extern char data_00b55470[];
extern char rSoundCurveSet_DTI[];
extern Obj *cResource_dtor_0097e108(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(rSoundCurveSet_DTI); CALL_FPTR(a->vt->free)(a, p); }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b55470; del(self->buf); return cResource_dtor_0097e108(self); }

void cResource_destroy_0032e024(Obj *self)
{
    del(dtor(self));
}
