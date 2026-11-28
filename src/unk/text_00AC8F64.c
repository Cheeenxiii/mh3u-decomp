#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[11]; void (*free)(Allocator *self, void *p); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct Elem Elem;
struct ElemVt { void *f0; void (*dtor)(Elem *self); };
struct Elem { struct ElemVt *vt; };
typedef struct Arr { void *vt; u32 count; u32 cap; u8 autoDelete; Elem **arr; } Arr;
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtArray_DTI;
extern void *data_00b67cf0;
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
static __inline void clear(Arr *self)
{
    u32 i;
    for (i = 0; i < self->count; i++)
        if (self->arr[i])
            self->arr[i]->vt->dtor(self->arr[i]);
    release2(self);
}
static __inline void arr_dtor(Arr *self)
{
    self->vt = &data_00b67cf0;
    if (self->autoDelete) clear(self);
    release2(self);
}
Arr *release_00ac8f64(Arr *self)
{
    arr_dtor(self);
    return self;
}
