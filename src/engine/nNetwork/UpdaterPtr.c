#include "types.h"
#include "ptr.h"
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
struct AllocVt { P(void) f[11]; FPTR(FnFree) free; };
struct Alloc { P(struct AllocVt) vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { P(void) vt; s32 f4; u8 arr[0x40]; } Obj;
extern u8 data_00b75894[];
extern u8 nNetwork_UpdaterPtr_DTI[];
extern void func_00944eb0(void);
extern void forEachReverse(void *arr, void (*fn)(void), s32 size, s32 n);
void nNetwork_UpdaterPtr_dtor(Obj *self) {
    Alloc *a;
    self->vt = data_00b75894;
    forEachReverse(self->arr, func_00944eb0, 8, 8);
    a = MtDTI_allocator(nNetwork_UpdaterPtr_DTI);
    CALL_FPTR(a->vt->free)(a, self);
}
