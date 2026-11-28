#include "types.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl {
    void *slot[9];
    void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag);
};
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uMultiBlurFilter_DTI;
typedef struct Obj { void *vt; } Obj;
extern Obj *func_0056500c(Obj *self);
extern void *uScrollCollision_vftable;

void *func_003e35f8(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uMultiBlurFilter_DTI);
    return a->vt->alloc(a, size, align, uMultiBlurFilter_DTI.tag);
}

void func_003e3630(void)
{
}

Obj *func_003e3634(Obj *self)
{
    Obj *p = func_0056500c(self);
    p->vt = &uScrollCollision_vftable;
    return p;
}
