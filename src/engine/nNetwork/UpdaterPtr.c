#include "types.h"
typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; s32 f4; u8 arr[0x40]; } Obj;
extern u8 data_00b75894[];
extern u8 nNetwork_UpdaterPtr_DTI[];
extern void func_00944eb0(void);
extern void forEachReverse(void *arr, void (*fn)(void), s32 size, s32 n);
void nNetwork_UpdaterPtr_dtor(Obj *self) {
    Alloc *a;
    self->vt = data_00b75894;
    forEachReverse(self->arr, func_00944eb0, 8, 8);
    a = MtDTI_allocator(nNetwork_UpdaterPtr_DTI);
    a->vt->free(a, self);
}
