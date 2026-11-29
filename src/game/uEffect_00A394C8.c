#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uEffect_DTI;
extern void *func_008a24e0(void *self);
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEffect_DTI.tag);
}
void *uEffect_createInstance(void)
{
    void *p = opnew(0x210, 0x10);
    if (p) return func_008a24e0(p);
    return p;
}
