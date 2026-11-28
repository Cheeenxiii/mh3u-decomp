#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI rLtSoundBank_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&rLtSoundBank_DTI);
    return a->vt->alloc(a, size, align, rLtSoundBank_DTI.tag);
}
typedef struct Obj { void *vt; u32 pad[18]; u32 f4c; u32 pad2[4]; u32 f60; u32 f64, f68, f6c, f70, f74; } Obj;
extern void *rLtSoundBank_vftable;
extern Obj *init_0097e064(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = init_0097e064(self);
    self->f60 = 0;
    self->f4c = 0x10;
    self->vt = &rLtSoundBank_vftable;
    self->f64 = 0;
    self->f68 = 0;
    self->f6c = 0;
    self->f70 = 0;
    self->f74 = 0;
    return self;
}
Obj *rLtSoundBank_createInstance(void)
{
    Obj *p = opnew(0x78, 0x10);
    if (p) return ctor(p);
    return p;
}
