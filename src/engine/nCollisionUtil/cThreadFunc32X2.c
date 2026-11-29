#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nCollisionUtil_cThreadFunc32X2_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nCollisionUtil_cThreadFunc32X2_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nCollisionUtil_cThreadFunc32X2_DTI.tag);
}
typedef struct Obj { P(void) vt; } Obj;
extern P(void) data_00b6dfb0;
extern Obj *func_00104b98(Obj *self, s32, s32, s32, s32);
static __inline Obj *ctor(Obj *self)
{
    self = func_00104b98(self, 0x1000, 0, 0, 0);
    self->vt = &data_00b6dfb0;
    return self;
}
Obj *nCollisionUtil_cThreadFunc32X2_createInstance(void)
{
    Obj *p = opnew(0x78, 0x10);
    if (p) return ctor(p);
    return p;
}
