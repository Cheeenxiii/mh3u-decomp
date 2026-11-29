#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI aFreeQuest_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&aFreeQuest_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, aFreeQuest_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 b4; u8 b5; } Obj;
extern P(void) data_00b4cd04;
extern Obj *init_0028dad8(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = init_0028dad8(self);
    self->vt = &data_00b4cd04;
    self->b5 = 0;
    return self;
}
Obj *aFreeQuest_createInstance(void)
{
    Obj *p = opnew(0x20, 0x10);
    if (p) return ctor(p);
    return p;
}
