#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uShell056_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uShell056_DTI);
    return a->vt->alloc(a, size, align, uShell056_DTI.tag);
}
typedef struct Obj { void *vt; u8 pad[0x428]; u32 f24; } Obj;
extern Obj *func_0086f18c(void *self);
extern void *uShell056_vftable;
void *uShell056_createInstance(void)
{
    Obj *p = opnew(0x430, 0x10);
    if (p) {
        p = func_0086f18c(p);
        p->f24 = 0;
        p->vt = &uShell056_vftable;
    }
    return p;
}
