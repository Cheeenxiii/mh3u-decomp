/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uEffect011_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect011_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEffect011_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0xa8]; s32 ac; s32 b0; s32 b4; s32 b8; s32 bc; P(s32) c0; } Obj;
extern Obj *func_00264fc4(Obj *self);
extern P(void) data_00b4dc90;
static __inline Obj *ctor(Obj *self)
{
    self = func_00264fc4(self);
    self->vt = &data_00b4dc90;
    self->ac = 0xb;
    self->b0 = 0;
    self->b4 = 0;
    self->b8 = 0;
    self->bc = 0;
    self->c0 = &self->b0;
    return self;
}
void *uEffect011_createInstance(void)
{
    Obj *p = opnew(0xc8, 0x10);
    if (p) p = ctor(p);
    return p;
}
