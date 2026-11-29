#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uEm003_Em003JointCallback_DTI;
extern Obj *func_00836b24(void *self);
extern void *data_00b745c0;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEm003_Em003JointCallback_DTI);
    return a->vt->alloc(a, size, align, uEm003_Em003JointCallback_DTI.tag);
}
void *uEm003_Em003JointCallback_createInstance(void)
{
    Obj *p = opnew(0x8, 0x10);
    if (p) {
        p = func_00836b24(p);
        p->vt = &data_00b745c0;
    }
    return p;
}
