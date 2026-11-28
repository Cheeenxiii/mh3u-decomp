#include "types.h"
typedef struct Alloc Alloc;
struct AllocVt { void *f[11]; void (*free)(Alloc *, void *); };
struct Alloc { struct AllocVt *vt; };
extern Alloc *MtDTI_allocator(void *dti);
typedef struct { void *vt; s32 f4; u8 arr[0x40]; } Obj;
extern u8 data_00b7629c[];
extern u8 nNetwork_SearchKeyListPtr_DTI[];
extern void func_0093ebe4(void);
extern void forEachReverse(void *arr, void (*fn)(void), s32 size, s32 n);
void nNetwork_SearchKeyListPtr_dtor(Obj *self) {
    Alloc *a;
    self->vt = data_00b7629c;
    forEachReverse(self->arr, func_0093ebe4, 8, 8);
    a = MtDTI_allocator(nNetwork_SearchKeyListPtr_DTI);
    a->vt->free(a, self);
}
