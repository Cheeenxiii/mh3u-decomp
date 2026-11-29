#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDLobbyDest_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyDest_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDLobbyDest_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0x1e4]; s32 w[0x1a]; } Obj;
extern P(void) uIDLobbyDest_vftable;
extern Obj *func_00974308(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_00974308(self);
    self->w[0] = 0;
    self->vt = &uIDLobbyDest_vftable;
    self->w[1] = 0;
    self->w[2] = 0;
    self->w[3] = 0;
    self->w[4] = 0;
    self->w[5] = 0;
    self->w[6] = 0;
    self->w[7] = 0;
    self->w[8] = 0;
    self->w[10] = 0;
    self->w[11] = 0;
    self->w[12] = 0;
    self->w[14] = 0;
    self->w[15] = 0;
    self->w[16] = 0;
    self->w[17] = 0;
    self->w[18] = 0;
    self->w[19] = 0;
    self->w[20] = 0;
    self->w[21] = 0;
    self->w[22] = 0;
    self->w[23] = 0;
    self->w[24] = 0;
    return self;
}
Obj *uIDLobbyDest_createInstance(void)
{
    Obj *p = opnew(0x250, 0x10);
    if (p) return ctor(p);
    return p;
}
