#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent5/b6/func_001E6948.cpp
int func_009fc19c(void *self);
int func_009fc1a4(void *self);
int func_009fc1ac(void *self);
int func_009fc1b4(void *self);
int func_009fc1bc(void *self);
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI MtCollisionUtil_MtFuncPtr32_DTI;






static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&MtCollisionUtil_MtFuncPtr32_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, MtCollisionUtil_MtFuncPtr32_DTI.tag);
}
typedef struct Obj { P(void) vt; s32 type; } Obj;
extern P(void) data_00b6e624;
static __inline Obj *ctor(Obj *self)
{
    self->type = 0x0;
    self->vt = &data_00b6e624;
    return self;
}
Obj *MtCollisionUtil_MtFuncPtr32_createInstance(void)
{
    Obj *p = opnew(0x14, 0x10);
    if (p) return ctor(p);
    return p;
}
