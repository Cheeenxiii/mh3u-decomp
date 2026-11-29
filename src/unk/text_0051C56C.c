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
extern MtDTI cDynamicFont_DTI;

void *func_0051c56c(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&cDynamicFont_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, cDynamicFont_DTI.tag);
}

void func_0051c5a4(u8 *arg0, s8 arg1) {
    LD(s8, arg0, 4) = arg1;
    LD(s8, arg0, 5) = arg1;
    LD(s32, arg0, 8) = (s32) (LD(s32, arg0, 8) | 1);
}
