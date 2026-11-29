#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct Alloc Alloc;
typedef void FnFree(Alloc *, void *);
typedef void *FnAlloc(Alloc *, u32, u32);
struct Alloc { struct { P(void) p[8]; FPTR(FnAlloc) alloc; P(void) q[2]; FPTR(FnFree) free; } *vt; };
typedef struct Obj Obj;
typedef void FnDtor(Obj *);
struct Obj { struct { P(void) f0; FPTR(FnDtor) dtor; } *vt; };
typedef struct { P(void) vt; u32 count; u32 cap; u8 autoDelete; P(void *) arr; } Arr;
typedef struct { u8 pad[0x28]; Arr a; Arr b; } Self;
extern u8 MtArray_DTI[];
extern Alloc *MtDTI_allocator(void *);
extern void rGUI_zeroMemory(void *, u32);
extern void rGUI_copyMemory(void *, void *, u32);
static __inline void erase(Arr *self, Obj *o)
{
    u32 i, j;
    for (i = 0; i < self->count; i++) {
        if (self->arr[i] == o) {
            if (self->autoDelete && o) CALL_FPTR(o->vt->dtor)(o);
            for (j = i + 1; j < self->count; j++) self->arr[j - 1] = self->arr[j];
            self->count--;
            break;
        }
    }
}
static __inline void push(Arr *self, void *v)
{
    if (self->count < self->cap) {
        self->arr[self->count++] = v;
    } else {
        u32 ncap = self->cap + 0x10;
        Alloc *a = MtDTI_allocator(MtArray_DTI);
        void **nb = CALL_FPTR(a->vt->alloc)(a, ncap * 4, 0x10);
        rGUI_zeroMemory(nb, ncap * 4);
        rGUI_copyMemory(nb, self->arr, self->count * 4);
        a = MtDTI_allocator(MtArray_DTI);
        CALL_FPTR(a->vt->free)(a, self->arr);
        self->cap = ncap;
        self->arr = nb;
        self->count++; nb[self->count - 1] = v;
    }
}
void removeObject_0043b748(Self *self, Obj *o)
{
    erase(&self->a, o);
    push(&self->b, o);
}
