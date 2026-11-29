#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI cParticleNodeInfinite_DTI;
extern Obj *init_002d8ef8(void *self);
extern void *cParticleNodeInfinite_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&cParticleNodeInfinite_DTI);
    return a->vt->alloc(a, size, align, cParticleNodeInfinite_DTI.tag);
}
void *cParticleNodeInfinite_createInstance(void)
{
    Obj *p = opnew(0x248, 0x10);
    if (p) {
        p = init_002d8ef8(p);
        p->vt = &cParticleNodeInfinite_vftable;
    }
    return p;
}
