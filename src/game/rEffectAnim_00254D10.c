#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; char pad[0x64]; P(void) buf; } Obj;
extern char data_00b4fbac[];
extern char rEffectAnim_DTI[];
extern Obj *cResource_dtor_0097e108(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(rEffectAnim_DTI); CALL_FPTR(a->vt->free)(a, p); }
static __inline void rb(Obj *self) { if (self->buf) { Alloc *a = MtDTI_allocator(rEffectAnim_DTI); CALL_FPTR(a->vt->free)(a, self->buf); self->buf = 0; } }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b4fbac; rb(self); return cResource_dtor_0097e108(self); }

void rEffectAnim_destroy(Obj *self)
{
    del(dtor(self));
}
