#include "types.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl {
    void *slot[9];
    void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag);
};
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uFlashFilter_DTI;

void *func_002accf4(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uFlashFilter_DTI);
    return a->vt->alloc(a, size, align, uFlashFilter_DTI.tag);
}

s32 func_002acd2c(u8 *arg0) {
    return (*(s32 *)((u8 *)(arg0) + 0x7C4));
}

void func_002acd34(u8 *arg0, s32 arg1) {
    (*(s32 *)((u8 *)(arg0) + 0x30)) = arg1;
}
