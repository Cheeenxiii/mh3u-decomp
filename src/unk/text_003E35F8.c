#include "types.h"
#include "ptr.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl {
    P(void) slot[9];
    FPTR(FnAlloc) alloc;
};
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uMultiBlurFilter_DTI;
typedef struct Obj { P(void) vt; } Obj;
extern Obj *cUnit_ctor(Obj *self);
extern P(void) uScrollCollision_vftable;

void *func_003e35f8(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uMultiBlurFilter_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uMultiBlurFilter_DTI.tag);
}

void func_003e3630(void)
{
}

Obj *func_003e3634(Obj *self)
{
    Obj *p = cUnit_ctor(self);
    p->vt = &uScrollCollision_vftable;
    return p;
}
