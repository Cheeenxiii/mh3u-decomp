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
extern MtDTI uEffect022_DTI;



void *func_001c32e8(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect022_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEffect022_DTI.tag);
}
