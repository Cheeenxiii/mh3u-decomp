#include "types.h"
#include "ptr.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl {
    P(void) slot[9];
    FPTR(FnAlloc) alloc;
};
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI MtCollisionUtil_MtDtiObject_DTI;

void *func_003a9244(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&MtCollisionUtil_MtDtiObject_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, MtCollisionUtil_MtDtiObject_DTI.tag);
}

void func_003a927c(void)
{
}
