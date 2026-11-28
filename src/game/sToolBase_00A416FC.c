#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI sToolBase_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sToolBase_DTI);
    return a->vt->alloc(a, size, align, sToolBase_DTI.tag);
}
typedef struct Obj { void *vt; } Obj;
extern void *sToolBase_vftable;
extern Obj *data_00ca8988;
extern Obj *func_00102c80(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_00102c80(self);
    self->vt = &sToolBase_vftable;
    data_00ca8988 = self;
    return self;
}
Obj *sToolBase_createInstance(void)
{
    Obj *p = opnew(0x14, 0x10);
    if (p) return ctor(p);
    return p;
}
