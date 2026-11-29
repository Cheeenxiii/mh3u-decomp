#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDLobbyShoTrade1_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyShoTrade1_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDLobbyShoTrade1_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0x1e4]; u32 f24; } Obj;
extern Obj *func_00974308(void *self);
extern P(void) uIDLobbyShoTrade1_vftable;
void *uIDLobbyShoTrade1_createInstance(void)
{
    Obj *p = opnew(0x1f0, 0x10);
    if (p) {
        p = func_00974308(p);
        p->f24 = 0;
        p->vt = &uIDLobbyShoTrade1_vftable;
    }
    return p;
}
