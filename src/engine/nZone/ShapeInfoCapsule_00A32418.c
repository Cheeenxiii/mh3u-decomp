#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work5/templater/gen/func_003D67AC.cpp
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16;
typedef unsigned int u32; typedef int s32; typedef float f32;
int func_00a32418() { return 5; }
// From albw-decomp-ai (MIT, (c) its authors): src/work8/nm2/fwd/f_0056F12C.cpp
extern void isNearTarget(void*);
void func_00a32420(void* p){ isNearTarget((void*)((char*)p+8)); }
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nZone_ShapeInfoCapsule_DTI;
extern void *init_0058abc4(void *self);


static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nZone_ShapeInfoCapsule_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nZone_ShapeInfoCapsule_DTI.tag);
}
void *nZone_ShapeInfoCapsule_createInstance(void)
{
    void *p = opnew(0x30, 0x10);
    if (p) return init_0058abc4(p);
    return p;
}

s32 func_0089c8a8(u8 *self, u8 *arg1);
