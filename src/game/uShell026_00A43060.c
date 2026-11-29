#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uShell026_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uShell026_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uShell026_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0x420]; u32 f424; u32 f428; } Obj;
typedef struct Mgr { u8 pad[0x410]; u32 f3bc; u8 pad2[0x84]; u32 f444; } Mgr;
extern P(void) data_00b6ab14;
extern P(Mgr) data_00c42538;
extern Obj *initState_009ede18(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = initState_009ede18(self);
    { void *v = &data_00b6ab14; Mgr **pm = &data_00c42538;
    self->vt = v;
    self->f424 = (*pm)->f3bc;
    self->f428 = (*pm)->f444; }
    return self;
}
Obj *uShell026_createInstance(void)
{
    Obj *p = opnew(0x490, 0x10);
    if (p) return ctor(p);
    return p;
}
