#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI rEffectAnim_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&rEffectAnim_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, rEffectAnim_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0x48]; s32 f4c; u8 pad2[0x10]; s32 f60, f64, f68; } Obj;
extern P(void) data_00b4fbac;
extern Obj *init_0097e064(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = init_0097e064(self);
    { void *v = &data_00b4fbac; self->vt = v; }
    self->f68 = 0;
    self->f60 = 0;
    self->f64 = 0;
    self->f4c = 0x16;
    return self;
}
Obj *rEffectAnim_createInstance(void)
{
    Obj *p = opnew(0x70, 0x10);
    if (p) return ctor(p);
    return p;
}
