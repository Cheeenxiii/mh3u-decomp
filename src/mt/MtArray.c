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
void MtArray_release(Arr *self, s32 freeBuf)
{
    u32 i;
    for (i = 0; i < self->count; i++) {
        if (self->arr[i]) self->arr[i]->vt->dtor(self->arr[i]);
    }
    if (freeBuf) {
        if (self->arr) {
            Allocator *a = MtDTI_allocator(&MtArray_DTI);
            a->vt->free(a, self->arr);
        }
        self->arr = 0;
        self->cap = 0;
    }
    self->count = 0;
}
