#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uShell011_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uShell011_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uShell011_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0x420]; u32 f424; u32 f428; s32 f42c; P(s32) f430; } Obj;
typedef struct Mgr { u8 pad[0x3dc]; u32 f3b0; u8 pad2[0x84]; u32 f438; } Mgr;
extern P(void) data_00b6a69c;
extern P(Mgr) data_00c42538;
extern Obj *func_0086f18c(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_0086f18c(self);
    { void *v = &data_00b6a69c; Mgr **pm = &data_00c42538; s32 z = 0; s32 *q = &self->f42c;
    self->f430 = q;
    *self->f430 = z;
    self->vt = v;
    self->f424 = (*pm)->f3b0;
    self->f428 = (*pm)->f438; }
    return self;
}
Obj *uShell011_createInstance(void)
{
    Obj *p = opnew(0x438, 0x10);
    if (p) return ctor(p);
    return p;
}
