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
extern MtDTI cGUIInstRoot_DTI;



void *func_00294454(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&cGUIInstRoot_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, cGUIInstRoot_DTI.tag);
}
