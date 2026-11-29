#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI MtGeomAABB4_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&MtGeomAABB4_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, MtGeomAABB4_DTI.tag);
}
typedef struct Obj { P(void) vt; s32 type; } Obj;
extern P(void) data_00b4f3e4;
static __inline Obj *ctor(Obj *self)
{
    void *v = &data_00b4f3e4; s32 t = 0x12;
    self->vt = v;
    self->type = t;
    return self;
}
Obj *MtGeomAABB4_createInstance(void)
{
    Obj *p = opnew(0x68, 0x10);
    if (p) return ctor(p);
    return p;
}
