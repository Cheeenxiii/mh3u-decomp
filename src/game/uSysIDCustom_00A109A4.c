#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uSysIDCustom_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uSysIDCustom_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uSysIDCustom_DTI.tag);
}
typedef struct Obj { P(void) vt; u8 pad[0x2c]; u32 f24; } Obj;
extern Obj *cUnit_ctor(void *self);
extern P(void) uSysIDCustom_vftable;
void *uSysIDCustom_createInstance(void)
{
    Obj *p = opnew(0x38, 0x10);
    if (p) {
        p = cUnit_ctor(p);
        p->f24 = 0;
        p->vt = &uSysIDCustom_vftable;
    }
    return p;
}
