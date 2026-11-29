#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_009fc19c(void *self) { return 0; }
int func_009fc1a4(void *self) { return 0; }
int func_009fc1ac(void *self) { return 0; }
int func_009fc1b4(void *self) { return 0; }
int func_009fc1bc(void *self) { return 0; }
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI MtGeomRayY_DTI;






static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&MtGeomRayY_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, MtGeomRayY_DTI.tag);
}
typedef struct Obj { P(void) vt; s32 type; } Obj;
extern P(void) data_00b4cb80;
static __inline Obj *ctor(Obj *self)
{
    self->type = 0x15;
    self->vt = &data_00b4cb80;
    return self;
}
Obj *MtGeomRayY_createInstance(void)
{
    Obj *p = opnew(0x18, 0x10);
    if (p) return ctor(p);
    return p;
}
