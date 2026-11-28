#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDLobbyShoCha2_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyShoCha2_DTI);
    return a->vt->alloc(a, size, align, uIDLobbyShoCha2_DTI.tag);
}
typedef struct Obj { void *vt; u8 pad[0x1e4]; s32 f1e8, f1ec, f1f0, f1f4, f1f8, f1fc; } Obj;
extern void *uIDLobbyShoCha2_vftable;
extern Obj *func_00974308(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_00974308(self);
    self->f1e8 = 0;
    self->vt = &uIDLobbyShoCha2_vftable;
    self->f1f0 = 0;
    self->f1f4 = 0;
    self->f1f8 = 0;
    self->f1ec = 0;
    self->f1fc = 0;
    return self;
}
Obj *uIDLobbyShoCha2_createInstance(void)
{
    Obj *p = opnew(0x200, 0x10);
    if (p) return ctor(p);
    return p;
}
