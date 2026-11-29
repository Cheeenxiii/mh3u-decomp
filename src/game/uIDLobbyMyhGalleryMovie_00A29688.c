#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; u8 pad[0x1e4]; s32 f1f8; s32 f1fc; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDLobbyMyhGalleryMovie_DTI;
extern Obj *func_00974308(Obj *self);
extern void *uIDLobbyMyhGalleryMovie_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyMyhGalleryMovie_DTI);
    return a->vt->alloc(a, size, align, uIDLobbyMyhGalleryMovie_DTI.tag);
}
static __inline Obj *ctor(Obj *self)
{
    self = func_00974308(self);
    self->vt = &uIDLobbyMyhGalleryMovie_vftable;
    self->f1f8 = 0;
    self->f1fc = 0;
    return self;
}
void *uIDLobbyMyhGalleryMovie_createInstance(void)
{
    Obj *p = opnew(0x1f0, 0x10);
    if (p) p = ctor(p);
    return p;
}
