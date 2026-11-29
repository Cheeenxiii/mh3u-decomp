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
extern MtDTI uShell004_DTI;
typedef union FU { f32 f; u32 u; } FU;
extern __weak void setupActionState(void *a, void *b, void *c, void *d, FU e, FU f);

void *func_009c8ffc(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uShell004_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uShell004_DTI.tag);
}

void func_009c9034(void *a, void *b, void *c, void *d, FU e, FU f) {
    setupActionState(a, b, c, d, e, f);
}
