#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; u8 pad[0x204]; s32 f1f8; s32 f1fc; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDCommonCustomRoot_DTI;
extern Obj *func_009a6318(Obj *self);
extern void *uIDCommonCustomRoot_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDCommonCustomRoot_DTI);
    return a->vt->alloc(a, size, align, uIDCommonCustomRoot_DTI.tag);
}
static __inline Obj *ctor(Obj *self)
{
    self = func_009a6318(self);
    self->vt = &uIDCommonCustomRoot_vftable;
    self->f1f8 = 0;
    self->f1fc = 0;
    return self;
}
void *uIDCommonCustomRoot_createInstance(void)
{
    Obj *p = opnew(0x210, 0x10);
    if (p) p = ctor(p);
    return p;
}
