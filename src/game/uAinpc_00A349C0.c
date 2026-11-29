#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uAinpc_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uAinpc_DTI);
    return a->vt->alloc(a, size, align, uAinpc_DTI.tag);
}
extern void *init_006794a8(void *self);
void *uAinpc_createInstance(void)
{
    void *p = opnew(0x16b8, 0x10);
    if (p) return init_006794a8(p);
    return p;
}
