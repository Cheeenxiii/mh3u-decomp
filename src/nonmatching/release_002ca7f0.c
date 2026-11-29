/* Not matching yet: equivalent code, a few instructions differ. */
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
typedef struct Node { s32 key; P(Elem) obj; P(struct Node) next; } Node;
typedef struct Map { P(void) vt; P(Node) bucket[0x100]; u32 used; u32 idx[0x100]; u8 autoDelete; } Map;
typedef struct { P(void) vt; Map map; Arr a0; u8 pad0[8]; Arr a1; u8 pad1[4]; Arr a2; } Outer;
typedef struct { s32 f0; P(Allocator) alloc; } Heap;
extern Allocator *MtDTI_allocator(void *key);
extern u8 MtArray_DTI;
extern P(void) data_00b67cf0;
extern P(void) data_00b5a6a4;
extern P(void) data_00b636bc;
extern Heap data_00d69b08;
static __inline void delall(Arr *self)
{
    u32 i;
    for (i = 0; i < self->count; i++)
        if (self->arr[i])
            CALL_FPTR(self->arr[i]->vt->dtor)(self->arr[i]);
}
static __inline void release(Arr *self)
{
    delall(self);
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
static __inline void map_dtor(Map *m)
{
    u32 i;
    m->vt = &data_00b636bc;
    for (i = 0; i < m->used; i++) {
        Node *n = m->bucket[m->idx[i]];
        while (n) {
            Node *cur = n;
            n = n->next;
            if (m->autoDelete && cur->obj) CALL_FPTR(cur->obj->vt->dtor)(cur->obj);
            CALL_FPTR(data_00d69b08.alloc->vt->free)(data_00d69b08.alloc, cur);
        }
        m->bucket[m->idx[i]] = 0;
        m->idx[i] = 0;
    }
    m->used = 0;
}
Outer *release_002ca7f0(Outer *self)
{
    u8 *p;
    self->vt = &data_00b5a6a4;
    p = (u8 *)&self->a2;
    arr_dtor((Arr *)p);
    p -= 0x18;
    arr_dtor((Arr *)p);
    p -= 0x1c;
    arr_dtor((Arr *)p);
    {
        Map *m = (Map *)(p - 0x80c);
        map_dtor(m);
        return (Outer *)((u8 *)m - 4);
    }
}
