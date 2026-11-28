#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDLobbyStamp_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyStamp_DTI);
    return a->vt->alloc(a, size, align, uIDLobbyStamp_DTI.tag);
}
typedef struct Obj { void *vt; u8 pad[0x1e1]; u8 f1e5; u8 pad2[2]; s32 f1e8, f1ec; } Obj;
extern void *uIDLobbyStamp_vftable;
extern Obj *func_00974308(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_00974308(self);
    self->f1e8 = 0;
    self->vt = &uIDLobbyStamp_vftable;
    self->f1ec = 0;
    self->f1e5 = 0;
    return self;
}
Obj *uIDLobbyStamp_createInstance(void)
{
    Obj *p = opnew(0x1f0, 0x10);
    if (p) return ctor(p);
    return p;
}
