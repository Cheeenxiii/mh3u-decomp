/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI RpcNetSystem_Match_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&RpcNetSystem_Match_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, RpcNetSystem_Match_DTI.tag);
}
typedef struct Obj { P(void) vt; int f4; u8 f8; char pad[7]; u64 f10; } Obj;
extern char data_00b5be8c[];
extern Obj *func_00252f34(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_00252f34(self);
self->vt = data_00b5be8c; self->f10 = 0; self->f8 = 0; self->f4 = 0;
    return self;
}
Obj *RpcNetSystem_Match_createInstance(void)
{
    Obj *p = opnew(0x18, 0x10);
    if (p) return ctor(p);
    return p;
}
