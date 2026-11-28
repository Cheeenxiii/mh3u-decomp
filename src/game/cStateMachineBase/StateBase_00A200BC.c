#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI cStateMachineBase_StateBase_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&cStateMachineBase_StateBase_DTI);
    AllocatorVtbl *vt = a->vt;
    return vt->alloc(a, size, align, cStateMachineBase_StateBase_DTI.tag);
}
typedef struct Obj { void *vt; s32 f4, f8, fc; u8 f10; u8 pad[0xb]; s32 f1c; } Obj;
extern void *cStateMachineBase_StateBase_vftable;
static __inline Obj *ctor(Obj *self)
{
    self->f4 = 0;
    self->f8 = 0;
    self->vt = &cStateMachineBase_StateBase_vftable;
    self->f10 = 0;
    self->f1c = 0;
    return self;
}
Obj *cStateMachineBase_StateBase_createInstance(void)
{
    Obj *p = opnew(0x28, 0x10);
    if (p) return ctor(p);
    return p;
}
