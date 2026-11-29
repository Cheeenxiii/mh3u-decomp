#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
struct AllocatorVtbl { P(void) slot[11]; FPTR(FnFree) free; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct Elem Elem;
typedef void FnDtor(Elem *self);
struct ElemVt { P(void) f0; FPTR(FnDtor) dtor; };
struct Elem { P(struct ElemVt) vt; };
typedef struct Arr { P(void) vt; u32 count; u32 cap; u8 autoDelete; P(Elem *) arr; } Arr;
typedef struct { P(void) vt; u8 pad[0x2c]; Arr a; Arr b; } Outer;
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtArray_DTI;
extern P(void) data_00b67cf0;
extern P(void) data_00b5a664;
static __inline void adel(Arr *self)
{
    u32 i;
    for (i = 0; i < self->count; i++)
        if (self->arr[i])
            CALL_FPTR(self->arr[i]->vt->dtor)(self->arr[i]);
}
static __inline void release(Arr *self)
{
    adel(self);
    if (self->arr) {
        Allocator *a = MtDTI_allocator(&MtArray_DTI);
        CALL_FPTR(a->vt->free)(a, self->arr);
    }
    self->arr = 0;
    self->cap = 0;
    self->count = 0;
}
static __inline void mfree(Arr *self)
{
    Allocator *a = MtDTI_allocator(&MtArray_DTI);
    CALL_FPTR(a->vt->free)(a, self->arr);
}
static __inline void release2(Arr *self)
{
    if (self->arr)
        mfree(self);
    self->arr = 0;
    self->cap = 0;
    self->count = 0;
}
static __inline void arr_dtor3(Arr *self, void *v) { self->vt = v; if (self->autoDelete) release(self); release2(self); }
Outer *cIDPanelSpriteSet_dtor_003e6980(Outer *self) { void *v0 = &data_00b5a664; void *v = &data_00b67cf0; Arr *a; self->vt = v0; self = (Outer *)&self->b; ((Arr *)self)->vt = v; a = (Arr *)self; arr_dtor3(a, v); a = (Arr *)((u8 *)a - 0x14); arr_dtor3(a, v); return (Outer *)((u8 *)a - 0x30); }
