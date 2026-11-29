#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDLobbyShoTrade3_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyShoTrade3_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDLobbyShoTrade3_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0x1e4]; s32 f1e8, f1ec, f1f0, f1f4, f1f8, f1fc, f200, f204, f208, f20c, f210, f214, f218, f21c, f220, f224, f228, f22c, f230, f234; } Obj;
extern P(void) uIDLobbyShoTrade3_vftable;
extern Obj *func_00974308(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_00974308(self);
    self->f1e8 = 0;
    self->vt = &uIDLobbyShoTrade3_vftable;
    self->f1fc = 0;
    self->f1ec = 0;
    self->f200 = 0;
    self->f1f0 = 0;
    self->f204 = 0;
    self->f1f4 = 0;
    self->f208 = 0;
    self->f1f8 = 0;
    self->f20c = 0;
    self->f214 = 0;
    self->f218 = 0;
    self->f21c = 0;
    self->f220 = 0;
    self->f224 = 0;
    self->f228 = 0;
    self->f22c = 0;
    self->f230 = 0;
    self->f210 = 0;
    self->f234 = 0;
    return self;
}
Obj *uIDLobbyShoTrade3_createInstance(void)
{
    Obj *p = opnew(0x240, 0x10);
    if (p) return ctor(p);
    return p;
}
