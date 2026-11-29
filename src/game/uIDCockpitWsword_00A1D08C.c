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
extern MtDTI uIDCockpitWsword_DTI;
extern Obj *func_001f36f0(void *self);
extern P(void) uIDCockpitWsword_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDCockpitWsword_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDCockpitWsword_DTI.tag);
}
void *uIDCockpitWsword_createInstance(void)
{
    Obj *p = opnew(0x208, 0x10);
    if (p) {
        p = func_001f36f0(p);
        p->vt = &uIDCockpitWsword_vftable;
    }
    return p;
}
