#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI rDemoListeningPoint_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&rDemoListeningPoint_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, rDemoListeningPoint_DTI.tag);
}
typedef struct Arr { P(void) vt; s32 count, cap; u8 autoDelete; u8 pad[3]; P(void) arr; } Arr;
typedef struct Obj { P(void) vt; u8 pad[0x48]; s32 f4c; u8 pad2[0x10]; P(void) avt; s32 count, cap; u8 autoDelete; u8 pad3[3]; P(void) arr; } Obj;
extern P(void) data_00b5cf90;
extern P(void) data_00b67cf0;
extern MtDTI MtArray_DTI;
extern Obj *init_0097e064(Obj *self);
typedef void FnFree(void *self, void *p);
typedef struct FAVtbl { P(void) slot[11]; FPTR(FnFree) free; } FAVtbl;
static __inline void actor(Arr *a) { a->vt = &data_00b67cf0; a->count = 0; a->cap = 0; a->autoDelete = 0; a->arr = 0; }
static __inline void clear(Obj *self)
{
    if (self->arr) { FAVtbl **a = (FAVtbl **)MtDTI_allocator(&MtArray_DTI); CALL_FPTR((*a)->free)(a, self->arr); }
    self->arr = 0; self->cap = 0; self->count = 0;
}
static __inline Obj *ctor(Obj *self)
{
    Obj *o;
    self = init_0097e064(self);
    o = self;
    o->vt = &data_00b5cf90;
    self = (Obj *)((u8 *)self + 0x60);
    actor((Arr *)self);
    o->f4c = 0x16;
    clear(o);
    { u8 one = 1; o->autoDelete = one; }
    return o;
}
Obj *rDemoListeningPoint_createInstance(void)
{
    Obj *p = opnew(0x78, 0x10);
    if (p) return ctor(p);
    return p;
}
