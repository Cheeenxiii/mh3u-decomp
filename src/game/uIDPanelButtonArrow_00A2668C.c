#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDPanelButtonArrow_DTI;
extern Obj *initState_00389498(void *self);
extern void *uIDPanelButtonArrow_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDPanelButtonArrow_DTI);
    return a->vt->alloc(a, size, align, uIDPanelButtonArrow_DTI.tag);
}
void *uIDPanelButtonArrow_createInstance(void)
{
    Obj *p = opnew(0x328, 0x10);
    if (p) {
        p = initState_00389498(p);
        p->vt = &uIDPanelButtonArrow_vftable;
    }
    return p;
}
