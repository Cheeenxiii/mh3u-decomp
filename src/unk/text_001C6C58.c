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
extern MtDTI uEffect026_DTI;

void *func_001c6c58(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect026_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEffect026_DTI.tag);
}

void func_001c6c90(u8 *arg0) {
    LD(f32, arg0, 0x14) = 0.0f;
    LD(f32, arg0, 0x24) = 0.0f;
    LD(f32, arg0, 0x34) = 0.0f;
}
