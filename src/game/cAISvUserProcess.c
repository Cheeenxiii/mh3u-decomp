#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI cAISvUserProcess_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&cAISvUserProcess_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, cAISvUserProcess_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0x20]; s32 f24, f28, f2c, f30; } Obj;
extern P(void) data_00b58b9c;
extern Obj *func_0013f970(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_0013f970(self);
    self->f24 = 0;
    self->vt = &data_00b58b9c;
    self->f28 = 0;
    self->f2c = 0;
    self->f30 = 0;
    return self;
}
Obj *cAISvUserProcess_createInstance(void)
{
    Obj *p = opnew(0x34, 0x10);
    if (p) return ctor(p);
    return p;
}
