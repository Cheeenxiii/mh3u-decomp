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
extern MtDTI uBlurFilter_DTI;

void *func_0025eee4(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uBlurFilter_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uBlurFilter_DTI.tag);
}

void initState(u8 *arg0) {
    LD(s32, arg0, 0x38) = 0;
    LD(s32, arg0, 0x3C) = 0;
    LD(s32, arg0, 0x40) = 0;
    LD(s8, arg0, 0x61) = 1;
    LD(f32, arg0, 0x44) = 1.0f;
    LD(f32, arg0, 0x58) = 0.02f;
    LD(f32, arg0 + 0x58, 4) = 1.0f;
    LD(s32, arg0, 0x48) = 0;
    LD(s8, arg0, 0x60) = 0;
    LD(s32, arg0, 0x54) = 0;
    LD(s32, arg0, 0x50) = 0x3E8;
    LD(s32, arg0, 0x4C) = -1;
    LDP(void, arg0, 0x34) = arg0;
}
