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
extern MtDTI uEffect005_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect005_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEffect005_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0xa8]; s32 ac; s32 a[3]; P(s32) p; } Obj;
extern P(void) data_00b4da80;
extern Obj *func_00264fc4(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_00264fc4(self);
    self->p = self->a;
    { s32 *q = self->p;
    q[0] = 0;
    self->vt = &data_00b4da80;
    q[1] = 0;
    self->ac = 5;
    q[2] = 0;
    }
    return self;
}
Obj *uEffect005_createInstance(void)
{
    Obj *p = opnew(0xc0, 0x10);
    if (p) return ctor(p);
    return p;
}
