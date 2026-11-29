#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uIDPanelHunter_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDPanelHunter_DTI);
    return a->vt->alloc(a, size, align, uIDPanelHunter_DTI.tag);
}
extern void *initWork(void *self);
void *uIDPanelHunter_createInstance(void)
{
    void *p = opnew(0x6e8, 0x10);
    if (p) return initWork(p);
    return p;
}
