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
typedef struct Outer Outer;
struct Outer { P(void) vt; u8 pad[0x1c0]; P(Outer) prev; P(Outer) next; s32 f1cc; Arr arr; };
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtArray_DTI;
extern P(void) data_00b67cf0;
extern P(void) data_00b631c8;
extern Outer *uGUI_dtor_0054a1f0(Outer *self);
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
    void *v = &data_00b67cf0; self->vt = v;
    if (self->autoDelete) release(self);
    release2(self);
}
Outer *uID_dtor_005375f0(Outer *self)
{
    self->vt = &data_00b631c8;
    if (self->prev) self->prev->next = self->next;
    if (self->next) self->next->prev = self->prev;
    self = (Outer *)((u8 *)self + 0x1d0);
    arr_dtor((Arr *)self);
    return uGUI_dtor_0054a1f0((Outer *)((u8 *)self - 0x1d0));
}
