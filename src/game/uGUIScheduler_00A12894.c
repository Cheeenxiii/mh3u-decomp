#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uGUIScheduler_DTI;
extern Obj *init_0054a104(void *self);
extern void *data_00b53aa8;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uGUIScheduler_DTI);
    return a->vt->alloc(a, size, align, uGUIScheduler_DTI.tag);
}
void *uGUIScheduler_createInstance(void)
{
    Obj *p = opnew(0x178, 0x10);
    if (p) {
        p = init_0054a104(p);
        p->vt = &data_00b53aa8;
    }
    return p;
}
