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
extern MtDTI uIDLobbyShoPaper2_DTI;
extern Obj *func_00974308(void *self);
extern P(void) uIDLobbyShoPaper2_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyShoPaper2_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDLobbyShoPaper2_DTI.tag);
}
void *uIDLobbyShoPaper2_createInstance(void)
{
    Obj *p = opnew(0x200, 0x10);
    if (p) {
        p = func_00974308(p);
        p->vt = &uIDLobbyShoPaper2_vftable;
    }
    return p;
}
