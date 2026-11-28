#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDCockpitAir_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDCockpitAir_DTI);
    return a->vt->alloc(a, size, align, uIDCockpitAir_DTI.tag);
}
typedef struct Obj { void *vt; u8 pad[0x1f4]; s32 f1f8, f1fc, f200, f204, f208, f20c, f210, f214, f218, f21c, f220, f224, f228, f22c, f230; } Obj;
extern void *data_00b53c48;
extern Obj *func_001f36f0(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_001f36f0(self);
    self->f22c = 0;
    self->vt = &data_00b53c48;
    self->f230 = 0;
    self->f1f8 = 0;
    self->f1fc = 0;
    self->f200 = 0;
    self->f204 = 0;
    self->f208 = 0;
    self->f20c = 0;
    self->f210 = 0;
    self->f224 = 0;
    self->f214 = 0;
    self->f228 = 0;
    self->f218 = 0;
    self->f21c = 0;
    self->f220 = 0;
    return self;
}
Obj *uIDCockpitAir_createInstance(void)
{
    Obj *p = opnew(0x238, 0x10);
    if (p) return ctor(p);
    return p;
}
