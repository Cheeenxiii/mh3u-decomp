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
extern MtDTI uStageScheduler_DTI;
extern Obj *init_001f56e4(void *self);
extern P(void) uStageScheduler_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uStageScheduler_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uStageScheduler_DTI.tag);
}
void *uStageScheduler_createInstance(void)
{
    Obj *p = opnew(0x58, 0x10);
    if (p) {
        p = init_001f56e4(p);
        p->vt = &uStageScheduler_vftable;
    }
    return p;
}
