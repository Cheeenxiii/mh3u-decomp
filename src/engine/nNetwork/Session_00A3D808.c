#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nNetwork_Session_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nNetwork_Session_DTI);
    return a->vt->alloc(a, size, align, nNetwork_Session_DTI.tag);
}
extern void *func_0094b634(void *self);
void *nNetwork_Session_createInstance(void)
{
    void *p = opnew(0xe78, 0x10);
    if (p) return func_0094b634(p);
    return p;
}
