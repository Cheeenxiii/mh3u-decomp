#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; char pad[0x5c]; unsigned n; int f64; P(void *) arr; } Obj;
extern char data_00b554b8[];
extern char rSoundSequence_DTI[];
extern Obj *cResource_dtor_0097e108(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(rSoundSequence_DTI); CALL_FPTR(a->vt->free)(a, p); }
static __inline void delall(Obj *self)
{
    unsigned i;
    Alloc *a;
    for (i = 0; i < self->n; i++) { a = MtDTI_allocator(rSoundSequence_DTI); CALL_FPTR(a->vt->free)(a, self->arr[i]); }
    a = MtDTI_allocator(rSoundSequence_DTI); CALL_FPTR(a->vt->free)(a, self->arr);
    self->arr = 0;
    self->n = 0;
}
void rSoundSequence_destroy(Obj *self)
{
    self->vt = data_00b554b8;
    delall(self);
    del(cResource_dtor_0097e108(self));
}
