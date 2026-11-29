#include "types.h"
#include "ptr.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI sID_IDCustom_DTI;
extern void *func_00532dc8(void *self);

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sID_IDCustom_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sID_IDCustom_DTI.tag);
}
void *sID_IDCustom_createInstance(void)
{
    void *p = opnew(0x88, 0x10);
    if (p) return func_00532dc8(p);
    return p;
}

s32 func_0089c8a8(u8 *self, u8 *arg1);
