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
extern MtDTI uIDStudioDL_DTI;
extern Obj *func_009a8c44(void *self);
extern P(void) uIDStudioDL_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDStudioDL_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDStudioDL_DTI.tag);
}
void *uIDStudioDL_createInstance(void)
{
    Obj *p = opnew(0x1e8, 0x10);
    if (p) {
        p = func_009a8c44(p);
        p->vt = &uIDStudioDL_vftable;
    }
    return p;
}
