#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_00a31840(void *self) { return 0; }
int func_00a31868(void *self) { return 0; }
int func_00a31870(void *self) { return 0; }
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nZone_ShapeInfoBase_DTI;
int func_00a318d0(void *self) { return 0; }


void func_00a31848(u8 *arg0) {
    LD(f32, arg0, 0xC) = 0.0f;
    LD(f32, arg0, 0) = 0.0f;
    LD(f32, arg0, 4) = 50.0f;
    LD(f32, arg0, 8) = 0.0f;
}



static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nZone_ShapeInfoBase_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nZone_ShapeInfoBase_DTI.tag);
}
typedef struct Obj { P(void) vt; f32 f4; } Obj;
extern P(void) data_00b736dc;
static __inline Obj *ctor(Obj *self)
{
    self->f4 = 1.0f;
    self->vt = &data_00b736dc;
    return self;
}
Obj *nZone_ShapeInfoBase_createInstance(void)
{
    Obj *p = opnew(8, 0x10);
    if (p) return ctor(p);
    return p;
}

