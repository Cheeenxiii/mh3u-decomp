#include "types.h"
#include "ptr.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI sCollision_Sbc_DTI;
extern void *init_00189620(void *self);

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&sCollision_Sbc_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, sCollision_Sbc_DTI.tag);
}
void *sCollision_Sbc_createInstance(void)
{
    void *p = opnew(0x84, 0x10);
    if (p) return init_00189620(p);
    return p;
}

s32 func_0089c8a8(u8 *self, u8 *arg1);
