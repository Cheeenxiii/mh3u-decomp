#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; char pad[0x5c]; P(void) buf; } Obj;
extern char data_00b5a6dc[];
extern char rResourceFileList_DTI[];
extern Obj *cResource_dtor_0097e108(Obj *self);
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(rResourceFileList_DTI); CALL_FPTR(a->vt->free)(a, p); }
static __inline void fb(Obj *self) { void *b = self->buf; if (b) del(b); self->buf = 0; }
static __inline Obj *dtor(Obj *self) { self->vt = data_00b5a6dc; fb(self); return cResource_dtor_0097e108(self); }

void cResource_destroy_003e9a44(Obj *self)
{
    del(dtor(self));
}
