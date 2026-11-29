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
extern MtDTI sCollision_ScrColInfoPreTraverse_DTI;
extern Obj *init_0016dd08(void *self);
extern P(void) data_00b6bdfc;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sCollision_ScrColInfoPreTraverse_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sCollision_ScrColInfoPreTraverse_DTI.tag);
}
void *sCollision_ScrColInfoPreTraverse_createInstance(void)
{
    Obj *p = opnew(0x170, 0x10);
    if (p) {
        p = init_0016dd08(p);
        p->vt = &data_00b6bdfc;
    }
    return p;
}
