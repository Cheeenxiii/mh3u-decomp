#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDCockpitBallet_DTI;
extern Obj *func_001f36f0(void *self);
extern void *data_00b59170;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDCockpitBallet_DTI);
    return a->vt->alloc(a, size, align, uIDCockpitBallet_DTI.tag);
}
void *uIDCockpitBallet_createInstance(void)
{
    Obj *p = opnew(0x1f8, 0x10);
    if (p) {
        p = func_001f36f0(p);
        p->vt = &data_00b59170;
    }
    return p;
}
