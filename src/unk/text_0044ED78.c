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
extern MtDTI uIDArenaDownerStatus_DTI;



void *func_0044ed78(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDArenaDownerStatus_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDArenaDownerStatus_DTI.tag);
}
