#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uEffect045_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect045_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEffect045_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0xa8]; s32 ac; s32 b0[8]; P(s32) self; } Obj;
extern P(void) data_00b4e738;
extern Obj *func_00264fc4(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_00264fc4(self);
    self->self = self->b0;
    { s32 *q = self->self;
    q[0] = 0;
    self->vt = &data_00b4e738;
    q[0] = 0;
    q[1] = 0;
    q[2] = 0;
    q[3] = 0;
    q[4] = 0;
    q[5] = 0;
    q[6] = 0;
    q[7] = 0;
    self->ac = 0x2d;
    }
    return self;
}
Obj *uEffect045_createInstance(void)
{
    Obj *p = opnew(0xd8, 0x10);
    if (p) return ctor(p);
    return p;
}
