#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDPanelButtonTradePlace_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDPanelButtonTradePlace_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDPanelButtonTradePlace_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0x320]; u32 f24; } Obj;
extern Obj *initState_00389498(void *self);
extern P(void) uIDPanelButtonTradePlace_vftable;
void *uIDPanelButtonTradePlace_createInstance(void)
{
    Obj *p = opnew(0x328, 0x10);
    if (p) {
        p = initState_00389498(p);
        p->f24 = 0;
        p->vt = &uIDPanelButtonTradePlace_vftable;
    }
    return p;
}
