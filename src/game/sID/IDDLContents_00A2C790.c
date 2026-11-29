#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI sID_IDDLContents_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sID_IDDLContents_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sID_IDDLContents_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0x50]; s32 f24, f28, f2c, f30; } Obj;
extern P(void) sID_IDDLContents_vftable;
extern Obj *func_00529398(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_00529398(self);
    self->f24 = 0;
    self->vt = &sID_IDDLContents_vftable;
    self->f28 = 0;
    self->f2c = 0;
    self->f30 = 0;
    return self;
}
Obj *sID_IDDLContents_createInstance(void)
{
    Obj *p = opnew(0x68, 0x10);
    if (p) return ctor(p);
    return p;
}
