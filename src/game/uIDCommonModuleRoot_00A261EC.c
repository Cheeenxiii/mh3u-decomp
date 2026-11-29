#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDCommonModuleRoot_DTI;
extern Obj *func_009a6318(void *self);
extern void *data_00b5d690;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDCommonModuleRoot_DTI);
    return a->vt->alloc(a, size, align, uIDCommonModuleRoot_DTI.tag);
}
void *uIDCommonModuleRoot_createInstance(void)
{
    Obj *p = opnew(0x208, 0x10);
    if (p) {
        p = func_009a6318(p);
        p->vt = &data_00b5d690;
    }
    return p;
}
