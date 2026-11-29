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
extern MtDTI uGUIScheduler_DTI;
extern Obj *init_0054a104(void *self);
extern P(void) data_00b53aa8;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uGUIScheduler_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uGUIScheduler_DTI.tag);
}
void *uGUIScheduler_createInstance(void)
{
    Obj *p = opnew(0x178, 0x10);
    if (p) {
        p = init_0054a104(p);
        p->vt = &data_00b53aa8;
    }
    return p;
}
