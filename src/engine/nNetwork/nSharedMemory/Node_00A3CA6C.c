#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nNetwork_nSharedMemory_Node_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nNetwork_nSharedMemory_Node_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nNetwork_nSharedMemory_Node_DTI.tag);
}
typedef struct Arr { P(void) vt; s32 count, cap; u8 autoDelete; u8 pad[3]; P(void) arr; } Arr;
typedef struct Obj { P(void) vt; s32 f4; Arr a; } Obj;
extern P(void) data_00b75d54;
extern P(void) data_00b67cf0;
static __inline void actor(Arr *a) { a->vt = &data_00b67cf0; a->count = 0; a->cap = 0; a->autoDelete = 0; a->arr = 0; }
static __inline Obj *ctor(Obj *self)
{
    Obj *o = self;
    o->vt = &data_00b75d54;
    self = (Obj *)((u8 *)self + 4);
    actor((Arr *)self);
    return o;
}
Obj *nNetwork_nSharedMemory_Node_createInstance(void)
{
    Obj *p = opnew(0x120, 0x10);
    if (p) return ctor(p);
    return p;
}
