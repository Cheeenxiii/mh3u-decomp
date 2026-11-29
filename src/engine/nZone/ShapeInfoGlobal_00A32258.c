#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_00a32258(void *self) { return 1; }
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nZone_ShapeInfoGlobal_DTI;
int func_00a322b8(void *self) { return 1; }


static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nZone_ShapeInfoGlobal_DTI);
    return a->vt->alloc(a, size, align, nZone_ShapeInfoGlobal_DTI.tag);
}
typedef struct Obj { void *vt; f32 f4; } Obj;
extern void *data_00b73a9c;
static __inline Obj *ctor(Obj *self)
{
    self->f4 = 1.0f;
    self->vt = &data_00b73a9c;
    return self;
}
Obj *nZone_ShapeInfoGlobal_createInstance(void)
{
    Obj *p = opnew(8, 0x10);
    if (p) return ctor(p);
    return p;
}

