#include "types.h"
#include "ptr.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uScrollCollisionGeometry_DTI;
extern void *initStatus_00487520(void *self);

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uScrollCollisionGeometry_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uScrollCollisionGeometry_DTI.tag);
}
void *uScrollCollisionGeometry_createInstance(void)
{
    void *p = opnew(0x100, 0x10);
    if (p) return initStatus_00487520(p);
    return p;
}

s32 func_0089c8a8(u8 *self, u8 *arg1);
