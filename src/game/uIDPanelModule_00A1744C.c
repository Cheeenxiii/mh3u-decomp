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
extern MtDTI uIDPanelModule_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDPanelModule_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDPanelModule_DTI.tag);
}
extern void *func_003a1c08(void *self);
void *uIDPanelModule_createInstance(void)
{
    void *p = opnew(0xc98, 0x10);
    if (p) return func_003a1c08(p);
    return p;
}
