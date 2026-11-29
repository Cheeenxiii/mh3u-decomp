#include "types.h"
#include "ptr.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { P(void) vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uEm030_DTI;
extern Obj *initParam(void *self);
extern P(void) uEm030_vftable;

s32 func_00a363e4(u8 *self, s32 arg1) {
    switch (arg1) {
    case 0:
        return 0;
    case 1:
        return 0x64;
    default:
        return -1;
    }
}

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEm030_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEm030_DTI.tag);
}
void *uEm030_createInstance(void)
{
    Obj *p = opnew(0x1e80, 0x10);
    if (p) {
        p = initParam(p);
        p->vt = &uEm030_vftable;
    }
    return p;
}
