#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nDraw_VramAllocator_DTI;
extern Obj *func_00108630(void *self);
extern void *data_00b72bc0;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nDraw_VramAllocator_DTI);
    return a->vt->alloc(a, size, align, nDraw_VramAllocator_DTI.tag);
}
void *nDraw_VramAllocator_createInstance(void)
{
    Obj *p = opnew(0x74, 0x10);
    if (p) {
        p = func_00108630(p);
        p->vt = &data_00b72bc0;
    }
    return p;
}
