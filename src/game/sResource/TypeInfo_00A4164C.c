#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI sResource_TypeInfo_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sResource_TypeInfo_DTI);
    AllocatorVtbl *vt = a->vt;
    return vt->alloc(a, size, align, sResource_TypeInfo_DTI.tag);
}
typedef struct Obj { void *vt; s32 f4, f8, fc; } Obj;
extern void *data_00b773bc;
static __inline Obj *ctor(Obj *self)
{
    self->f4 = 0;
    self->vt = &data_00b773bc;
    self->f8 = 0;
    self->fc = 0;
    return self;
}
Obj *sResource_TypeInfo_createInstance(void)
{
    Obj *p = opnew(0x10, 0x10);
    if (p) return ctor(p);
    return p;
}
