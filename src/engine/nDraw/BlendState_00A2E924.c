#include "types.h"
#include "ptr.h"
typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI nDraw_BlendState_DTI;
static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&nDraw_BlendState_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, nDraw_BlendState_DTI.tag);
}
extern void *func_00565ed8(void *self, s32 a);
void *nDraw_BlendState_createInstance(void)
{
    void *p = opnew(0x38, 0x10);
    if (p) return func_00565ed8(p, 0);
    return p;
}
