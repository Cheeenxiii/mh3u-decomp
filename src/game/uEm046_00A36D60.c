#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uEm046_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEm046_DTI);
    return a->vt->alloc(a, size, align, uEm046_DTI.tag);
}
extern void *func_007dcfb8(void *self);
void *uEm046_createInstance(void)
{
    void *p = opnew(0x2088, 0x10);
    if (p) return func_007dcfb8(p);
    return p;
}
