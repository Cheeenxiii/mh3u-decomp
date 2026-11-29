#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDLobbyKakoShoubi4_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDLobbyKakoShoubi4_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDLobbyKakoShoubi4_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0x1e4]; s32 f1e8, f1ec; } Obj;
extern P(void) data_00b5de00;
extern Obj *func_00974308(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_00974308(self);
    { void *v = &data_00b5de00; self->vt = v; }
    self->f1e8 = 0;
    self->f1ec = 0;
    return self;
}
Obj *uIDLobbyKakoShoubi4_createInstance(void)
{
    Obj *p = opnew(0x1f0, 0x10);
    if (p) return ctor(p);
    return p;
}
