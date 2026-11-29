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
extern MtDTI uFlashFilter_DTI;

void *func_002accf4(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uFlashFilter_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uFlashFilter_DTI.tag);
}

s32 func_002acd2c(u8 *arg0) {
    return (LD(s32, arg0, 0x7C4));
}

void func_002acd34(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x30) = arg1;
}
