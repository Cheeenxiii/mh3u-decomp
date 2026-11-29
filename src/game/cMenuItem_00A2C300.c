#include "types.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI cMenuItem_DTI;
extern void *init_0051e8d0(void *self);

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&cMenuItem_DTI);
    return a->vt->alloc(a, size, align, cMenuItem_DTI.tag);
}
void *cMenuItem_createInstance(void)
{
    void *p = opnew(0x11c, 0x10);
    if (p) return init_0051e8d0(p);
    return p;
}

s32 func_0089c8a8(u8 *self, u8 *arg1);
