#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI aViewer_DTI;
extern Obj *init_0055af6c(void *self);
extern void *data_00b67db8;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&aViewer_DTI);
    return a->vt->alloc(a, size, align, aViewer_DTI.tag);
}
void *aViewer_createInstance(void)
{
    Obj *p = opnew(0x1c, 0x10);
    if (p) {
        p = init_0055af6c(p);
        p->vt = &data_00b67db8;
    }
    return p;
}
