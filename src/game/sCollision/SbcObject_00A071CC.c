#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI sCollision_SbcObject_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sCollision_SbcObject_DTI);
    return a->vt->alloc(a, size, align, sCollision_SbcObject_DTI.tag);
}
extern void *init_0018fd78(void *self);
void *sCollision_SbcObject_createInstance(void)
{
    void *p = opnew(0x1460, 0x10);
    if (p) return init_0018fd78(p);
    return p;
}
