#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI rAIConditionTree_ConstStringNode_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&rAIConditionTree_ConstStringNode_DTI);
    AllocatorVtbl *vt = a->vt;
    return CALL_FPTR(vt->alloc)(a, size, align, rAIConditionTree_ConstStringNode_DTI.tag);
}
typedef struct Obj { P(void) vt; s32 f4, f8, fc; } Obj;
extern P(void) data_00b6f094;
extern Obj *func_002366f8(Obj *self);
static __inline Obj *ctor(Obj *self)
{
    self = func_002366f8(self);
    self->f4 = 0;
    self->f8 = 0;
    self->vt = &data_00b6f094;
    self->fc = 0;
    return self;
}
Obj *rAIConditionTree_ConstStringNode_createInstance(void)
{
    Obj *p = opnew(0x10, 0x10);
    if (p) return ctor(p);
    return p;
}
