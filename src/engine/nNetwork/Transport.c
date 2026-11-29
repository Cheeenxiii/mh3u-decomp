#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nNetwork_Transport_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nNetwork_Transport_DTI);
    return a->vt->alloc(a, size, align, nNetwork_Transport_DTI.tag);
}
extern void *init_0094e5e8(void *self);
void *nNetwork_Transport_createInstance(void)
{
    void *p = opnew(0x2850, 0x10);
    if (p) return init_0094e5e8(p);
    return p;
}
