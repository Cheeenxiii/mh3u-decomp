#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDStudioDL_DTI;
extern Obj *func_009a8c44(void *self);
extern void *uIDStudioDL_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDStudioDL_DTI);
    return a->vt->alloc(a, size, align, uIDStudioDL_DTI.tag);
}
void *uIDStudioDL_createInstance(void)
{
    Obj *p = opnew(0x1e8, 0x10);
    if (p) {
        p = func_009a8c44(p);
        p->vt = &uIDStudioDL_vftable;
    }
    return p;
}
