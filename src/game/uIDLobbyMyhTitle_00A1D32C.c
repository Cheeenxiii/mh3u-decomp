#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDLobbyMyhTitle_DTI;
extern Obj *func_00974308(void *self);
extern void *uIDLobbyMyhTitle_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyMyhTitle_DTI);
    return a->vt->alloc(a, size, align, uIDLobbyMyhTitle_DTI.tag);
}
void *uIDLobbyMyhTitle_createInstance(void)
{
    Obj *p = opnew(0x1e8, 0x10);
    if (p) {
        p = func_00974308(p);
        p->vt = &uIDLobbyMyhTitle_vftable;
    }
    return p;
}
