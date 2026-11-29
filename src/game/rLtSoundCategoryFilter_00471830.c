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
typedef struct { P(void) vt; u8 pad[0x68]; P(void) vt2; u32 count; u32 cap; u8 autoDelete; P(Elem *) arr; P(void) buf; } Outer;
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtArray_DTI;
extern u8 rLtSoundCategoryFilter_DTI;
extern P(void) data_00b67cf0;
extern P(void) data_00b60c6c;
extern Outer *cResource_dtor_0097e108(Outer *self);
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
static __inline void arr_dtor(Arr *self)
{
    self->vt = &data_00b67cf0;
    if (self->autoDelete) release(self);
    release2(self);
}
static __inline void delall(Outer *self)
{
    u32 i;
    for (i = 0; i < self->count; i++)
        if (self->arr[i])
            CALL_FPTR(self->arr[i]->vt->dtor)(self->arr[i]);
}
static __inline void del(void *p) { Allocator *a = MtDTI_allocator(&rLtSoundCategoryFilter_DTI); CALL_FPTR(a->vt->free)(a, p); }
Outer *rLtSoundCategoryFilter_vf0(Outer *self)
{
    self->vt = &data_00b60c6c;
    delall(self);
    if (self->arr) {
        Allocator *a = MtDTI_allocator(&MtArray_DTI);
        CALL_FPTR(a->vt->free)(a, self->arr);
    }
    self->arr = 0;
    self->cap = 0;
    self->count = 0;
    del(self->buf);
    self = (Outer *)((u8 *)self + 0x6c);
    arr_dtor((Arr *)self);
    return cResource_dtor_0097e108((Outer *)((u8 *)self - 0x6c));
}
