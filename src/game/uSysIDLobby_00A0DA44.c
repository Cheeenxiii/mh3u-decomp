#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uSysIDLobby_DTI;
extern Obj *cUnit_ctor(void *self);
extern void *uSysIDLobby_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uSysIDLobby_DTI);
    return a->vt->alloc(a, size, align, uSysIDLobby_DTI.tag);
}
void *uSysIDLobby_createInstance(void)
{
    Obj *p = opnew(0x30, 0x10);
    if (p) {
        p = cUnit_ctor(p);
        p->vt = &uSysIDLobby_vftable;
    }
    return p;
}
