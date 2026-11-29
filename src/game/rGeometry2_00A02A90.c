#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI rGeometry2_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&rGeometry2_DTI);
    return a->vt->alloc(a, size, align, rGeometry2_DTI.tag);
}
typedef struct Obj { void *vt; u32 pad[18]; u32 f4c; u32 pad2[6]; u32 f60; u32 f64; } Obj;
extern void *data_00b4d030;
extern Obj *init_0097e064(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = init_0097e064(self);
    self->f60 = 0;
    self->f4c = 0x16;
    self->vt = &data_00b4d030;
    self->f64 = 0;
    return self;
}
Obj *rGeometry2_createInstance(void)
{
    Obj *p = opnew(0x70, 0x10);
    if (p) return ctor(p);
    return p;
}
