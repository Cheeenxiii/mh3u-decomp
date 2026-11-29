#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; char pad[0xec]; char arr[4]; } Obj;
extern char data_00b5a780[];
extern char uAppInfiniteLight_DTI[];
extern void func_003ea68c(void);
extern void forEachReverse(void *arr, void (*fn)(void), int size, int n);
extern Obj *uInfiniteLight_dtor_003a2a14(Obj *self);
static __inline Obj *dtor(Obj *self) { self->vt = data_00b5a780; forEachReverse(self->arr, func_003ea68c, 0x18, 6); return uInfiniteLight_dtor_003a2a14(self); }
static __inline void del(void *p) { Alloc *a = MtDTI_allocator(uAppInfiniteLight_DTI); CALL_FPTR(a->vt->free)(a, p); }

void uInfiniteLight_dtor(Obj *self)
{
    del(dtor(self));
}
