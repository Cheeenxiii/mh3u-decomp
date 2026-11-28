#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI sYure_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sYure_DTI);
    return a->vt->alloc(a, size, align, sYure_DTI.tag);
}
typedef struct Obj { void *vt; u8 pad[0xc]; u8 f10; } Obj;
extern void *sYure_vftable;
extern Obj *data_00c43a88;
extern Obj *func_0032e374(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_0032e374(self);
    self->vt = &sYure_vftable;
    self->f10 = 1;
    data_00c43a88 = self;
    return self;
}
Obj *sYure_createInstance(void)
{
    Obj *p = opnew(0x14, 0x10);
    if (p) return ctor(p);
    return p;
}
