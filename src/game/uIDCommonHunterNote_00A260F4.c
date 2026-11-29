#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDCommonHunterNote_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDCommonHunterNote_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDCommonHunterNote_DTI.tag);
}
typedef struct Obj { P(void) vt; char dtpad6_512[512]; u8 b4; u8 b5; } Obj;
extern P(void) uIDCommonHunterNote_vftable;
extern Obj *func_009a6318(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_009a6318(self);
    self->vt = &uIDCommonHunterNote_vftable;
    self->b5 = 0;
    return self;
}
Obj *uIDCommonHunterNote_createInstance(void)
{
    Obj *p = opnew(0x208, 0x10);
    if (p) return ctor(p);
    return p;
}
