#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI MtGeomLineSegment4_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&MtGeomLineSegment4_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, MtGeomLineSegment4_DTI.tag);
}
typedef struct Obj { P(void) vt; s32 type; } Obj;
extern P(void) data_00b5bd10;
static __inline Obj *ctor(Obj *self)
{
    void *v = &data_00b5bd10; s32 t = 0x11;
    self->vt = v;
    self->type = t;
    return self;
}
Obj *MtGeomLineSegment4_createInstance(void)
{
    Obj *p = opnew(0x68, 0x10);
    if (p) return ctor(p);
    return p;
}
