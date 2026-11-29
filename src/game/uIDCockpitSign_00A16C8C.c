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
extern MtDTI uIDCockpitSign_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDCockpitSign_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDCockpitSign_DTI.tag);
}
extern void *func_0034cc30(void *self);
void *uIDCockpitSign_createInstance(void)
{
    void *p = opnew(0x468, 0x10);
    if (p) return func_0034cc30(p);
    return p;
}
