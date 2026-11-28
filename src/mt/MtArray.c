#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[11]; void (*free)(Allocator *self, void *p); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct Arr { void *vt; u32 count; u32 cap; u8 autoDelete; void **arr; } Arr;
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtArray_DTI;
extern void *data_00b67cf0;
extern void MtArray_release(Arr *self, s32 a);
static __inline void mfree(Arr *self)
{
    Allocator *a = MtDTI_allocator(&MtArray_DTI);
    a->vt->free(a, self->arr);
}
static __inline void release2(Arr *self)
{
    if (self->arr)
        mfree(self);
    self->arr = 0;
    self->cap = 0;
    self->count = 0;
}
Arr *MtArray_dtor_0087169c(Arr *self)
{
    self->vt = &data_00b67cf0;
    if (self->autoDelete) MtArray_release(self, 1);
    release2(self);
    return self;
}
