#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; } Obj;
extern char data_00b5eb2c[];
extern char rLtProceduralTexture_DTI[];
extern void rTexture_vf15(Obj *self);
extern Obj *rTexture_dtor_00953c70(Obj *self);
static __inline Obj *d1(Obj *self) { self->vt = data_00b5eb2c; return self; }
static __inline Obj *dtor(Obj *self) { rTexture_vf15(d1(self)); return rTexture_dtor_00953c70(self); }
static __inline void del(Obj *p) { Alloc *a = MtDTI_allocator(rLtProceduralTexture_DTI); CALL_FPTR(a->vt->free)(a, p); }

void rTexture_destroy(Obj *self)
{
    del(dtor(self));
}
