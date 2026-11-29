#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uStageScheduler_DTI;
extern Obj *init_001f56e4(void *self);
extern void *uStageScheduler_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uStageScheduler_DTI);
    return a->vt->alloc(a, size, align, uStageScheduler_DTI.tag);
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
