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
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtArray_DTI;
extern P(void) data_00b67cf0;
extern void *func_00871718(Arr *self);
static __inline void release(Arr *self)
{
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
static __inline void clear(Arr *self)
{
    u32 i;
    if (self->autoDelete) {
        for (i = 0; i < self->count; i++)
            if (self->arr[i])
                CALL_FPTR(self->arr[i]->vt->dtor)(self->arr[i]);
        release(self);
    }
}
void *releaseElements_00ac9434(Arr *self)
{
    u8 ad = self->autoDelete;
    self->vt = &data_00b67cf0;
    if (ad) clear(self);
    release2(self);
    return func_00871718(self);
}
