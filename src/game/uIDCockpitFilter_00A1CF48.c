#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { P(void) vt; u8 pad[0x1f4]; s32 f1f8; s32 f1fc; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDCockpitFilter_DTI;
extern Obj *func_001f36f0(Obj *self);
extern P(void) uIDCockpitFilter_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDCockpitFilter_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDCockpitFilter_DTI.tag);
}
static __inline Obj *ctor(Obj *self)
{
    self = func_001f36f0(self);
    self->vt = &uIDCockpitFilter_vftable;
    self->f1f8 = 0;
    self->f1fc = 0;
    return self;
}
void *uIDCockpitFilter_createInstance(void)
{
    Obj *p = opnew(0x200, 0x10);
    if (p) p = ctor(p);
    return p;
}
