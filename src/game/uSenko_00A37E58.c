#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uSenko_DTI;
extern Obj *initDefault_00686138(void *self);
extern void *data_00b67b88;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uSenko_DTI);
    return a->vt->alloc(a, size, align, uSenko_DTI.tag);
}
void *uSenko_createInstance(void)
{
    Obj *p = opnew(0xf0, 0x10);
    if (p) {
        p = initDefault_00686138(p);
        p->vt = &data_00b67b88;
    }
    return p;
}
