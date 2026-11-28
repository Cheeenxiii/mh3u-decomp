#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI sUnit_UnitGroup_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sUnit_UnitGroup_DTI);
    return a->vt->alloc(a, size, align, sUnit_UnitGroup_DTI.tag);
}
typedef struct Arr { void *vt; s32 count, cap; u8 autoDelete; u8 pad[3]; void *arr; } Arr;
typedef struct Obj { void *vt; s32 f4; Arr a; } Obj;
extern void *data_00b73ec0;
extern void *data_00b67cf0;
static __inline void actor(Arr *a) { a->vt = &data_00b67cf0; a->count = 0; a->cap = 0; a->autoDelete = 0; a->arr = 0; }
static __inline Obj *ctor(Obj *self)
{
    Obj *o = self;
    o->vt = &data_00b73ec0;
    self = (Obj *)((u8 *)self + 8);
    actor((Arr *)self);
    return o;
}
Obj *sUnit_UnitGroup_createInstance(void)
{
    Obj *p = opnew(0x1c, 0x10);
    if (p) return ctor(p);
    return p;
}
