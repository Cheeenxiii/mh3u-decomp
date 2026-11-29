#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nNetwork_nRanking_Object_StateBase_DTI;
extern Obj *func_003e96b0(void *self);
extern void *data_00b765f0;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nNetwork_nRanking_Object_StateBase_DTI);
    return a->vt->alloc(a, size, align, nNetwork_nRanking_Object_StateBase_DTI.tag);
}
void *nNetwork_nRanking_Object_StateBase_createInstance(void)
{
    Obj *p = opnew(0x28, 0x10);
    if (p) {
        p = func_003e96b0(p);
        p->vt = &data_00b765f0;
    }
    return p;
}
