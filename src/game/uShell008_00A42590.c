#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uShell008_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uShell008_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uShell008_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0x420]; u32 f424; u32 f428; } Obj;
typedef struct Mgr { u8 pad[0x3d0]; u32 f3bc; u8 pad2[0x84]; u32 f444; } Mgr;
extern P(void) data_00b6a594;
extern P(Mgr) data_00c42538;
extern Obj *func_0086f18c(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_0086f18c(self);
    { void *v = &data_00b6a594; Mgr **pm = &data_00c42538;
    self->vt = v;
    self->f424 = (*pm)->f3bc;
    self->f428 = (*pm)->f444; }
    return self;
}
Obj *uShell008_createInstance(void)
{
    Obj *p = opnew(0x430, 0x10);
    if (p) return ctor(p);
    return p;
}
