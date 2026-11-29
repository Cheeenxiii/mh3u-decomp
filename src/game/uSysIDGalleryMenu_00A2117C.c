#include "types.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { void *vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uSysIDGalleryMenu_DTI;
extern Obj *cUnit_ctor(void *self);
extern void *uSysIDGalleryMenu_vftable;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uSysIDGalleryMenu_DTI);
    return a->vt->alloc(a, size, align, uSysIDGalleryMenu_DTI.tag);
}
void *uSysIDGalleryMenu_createInstance(void)
{
    Obj *p = opnew(0x30, 0x10);
    if (p) {
        p = cUnit_ctor(p);
        p->vt = &uSysIDGalleryMenu_vftable;
    }
    return p;
}
