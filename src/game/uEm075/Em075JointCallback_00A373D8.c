#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
typedef struct Obj { P(void) vt; } Obj;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uEm075_Em075JointCallback_DTI;
extern Obj *func_00836b24(void *self);
extern P(void) data_00b74f14;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEm075_Em075JointCallback_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEm075_Em075JointCallback_DTI.tag);
}
void *uEm075_Em075JointCallback_createInstance(void)
{
    Obj *p = opnew(0x8, 0x10);
    if (p) {
        p = func_00836b24(p);
        p->vt = &data_00b74f14;
    }
    return p;
}
