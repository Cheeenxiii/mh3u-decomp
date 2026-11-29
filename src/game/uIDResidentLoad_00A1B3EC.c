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
extern MtDTI uIDResidentLoad_DTI;
extern Obj *init_00537520(void *self);
extern P(void) uIDResidentLoad_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDResidentLoad_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDResidentLoad_DTI.tag);
}
void *uIDResidentLoad_createInstance(void)
{
    Obj *p = opnew(0x1e8, 0x10);
    if (p) {
        p = init_00537520(p);
        p->vt = &uIDResidentLoad_vftable;
    }
    return p;
}
