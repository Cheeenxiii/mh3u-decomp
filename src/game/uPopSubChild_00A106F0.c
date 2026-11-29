#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uPopSubChild_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uPopSubChild_DTI);
    AllocatorVtbl *vt = a->vt;
    return CALL_FPTR(vt->alloc)(a, size, align, uPopSubChild_DTI.tag);
}
typedef struct Obj { P(void) vt; u32 lo:16; u32 state:10; u32 hi:6; s32 f8; u8 pad[0xf0]; s32 ffc; u8 pad2[0x14]; u32 f114; } Obj;
extern P(void) data_00b527a0;
extern Obj *func_00197af8(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_00197af8(self);
    { void *v = &data_00b527a0; s32 k = 0x817;
    self->vt = v;
    self->state = 1;
    self->ffc = 0x19;
    self->f8 = k;
    self->f114 &= ~0x80000000; }
    return self;
}
Obj *uPopSubChild_createInstance(void)
{
    Obj *p = opnew(0x1e8, 0x10);
    if (p) return ctor(p);
    return p;
}
