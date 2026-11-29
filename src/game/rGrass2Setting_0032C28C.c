#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; char pad[0x64]; char arr[4]; } Obj;
extern char data_00b552f8[];
extern char rGrass2Setting_DTI[];
extern void rGrass_cSetting_dtor_005b70cc(void);
extern void forEachReverse(void *arr, void (*fn)(void), int size, int n);
extern Obj *cResource_dtor_0097e108(Obj *self);
static __inline Obj *dtor(Obj *self) { self->vt = data_00b552f8; forEachReverse(self->arr, rGrass_cSetting_dtor_005b70cc, 0x520, 8); return cResource_dtor_0097e108(self); }
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(rGrass2Setting_DTI); CALL_FPTR(a->vt->free)(a, p); }

void rGrass2Setting_destroy(Obj *self)
{
    del(dtor(self));
}
