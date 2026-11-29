#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/nm2/fwd/f_0056F12C.cpp
extern void func_00229b28(void*);
void func_00a3071c(void* p){ func_00229b28((void*)((char*)p+8)); }
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nZone_ShapeInfoAABB_DTI;
extern void *init_00587858(void *self);


static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nZone_ShapeInfoAABB_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nZone_ShapeInfoAABB_DTI.tag);
}
void *nZone_ShapeInfoAABB_createInstance(void)
{
    void *p = opnew(0x28, 0x10);
    if (p) return init_00587858(p);
    return p;
}

s32 func_0089c8a8(u8 *self, u8 *arg1);
