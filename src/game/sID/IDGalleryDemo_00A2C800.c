#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI sID_IDGalleryDemo_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sID_IDGalleryDemo_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sID_IDGalleryDemo_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0x50]; u32 f24; } Obj;
extern Obj *func_00529398(void *self);
extern P(void) sID_IDGalleryDemo_vftable;
void *sID_IDGalleryDemo_createInstance(void)
{
    Obj *p = opnew(0x58, 0x10);
    if (p) {
        p = func_00529398(p);
        p->f24 = 0;
        p->vt = &sID_IDGalleryDemo_vftable;
    }
    return p;
}
