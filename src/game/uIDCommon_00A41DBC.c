#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDCommon_DTI;
extern Obj *init_00537520(void *self);
extern void *uIDCommon_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDCommon_DTI);
    return a->vt->alloc(a, size, align, uIDCommon_DTI.tag);
}
void *uIDCommon_createInstance(void)
{
    Obj *p = opnew(0x208, 0x10);
    if (p) {
        p = init_00537520(p);
        p->vt = &uIDCommon_vftable;
    }
    return p;
}
