#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { P(void) vt; u8 pad[0x50]; s32 f1f8; s32 f1fc; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI sID_IDStartMenu_DTI;
extern Obj *func_00529398(Obj *self);
extern P(void) sID_IDStartMenu_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sID_IDStartMenu_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sID_IDStartMenu_DTI.tag);
}
static __inline Obj *ctor(Obj *self)
{
    self = func_00529398(self);
    self->vt = &sID_IDStartMenu_vftable;
    self->f1f8 = 0;
    self->f1fc = 0;
    return self;
}
void *sID_IDStartMenu_createInstance(void)
{
    Obj *p = opnew(0x60, 0x10);
    if (p) p = ctor(p);
    return p;
}
