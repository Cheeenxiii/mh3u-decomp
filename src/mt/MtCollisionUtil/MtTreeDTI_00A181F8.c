#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI MtCollisionUtil_MtTreeDTI_DTI;
extern Obj *func_005abfd8(void *self);
extern void *data_00b6e8e8;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&MtCollisionUtil_MtTreeDTI_DTI);
    return a->vt->alloc(a, size, align, MtCollisionUtil_MtTreeDTI_DTI.tag);
}
void *MtCollisionUtil_MtTreeDTI_createInstance(void)
{
    Obj *p = opnew(0xc, 0x10);
    if (p) {
        p = func_005abfd8(p);
        p->vt = &data_00b6e8e8;
    }
    return p;
}
