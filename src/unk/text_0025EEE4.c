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
extern MtDTI uBlurFilter_DTI;

void *func_0025eee4(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uBlurFilter_DTI);
    return a->vt->alloc(a, size, align, uBlurFilter_DTI.tag);
}

void initState(u8 *arg0) {
    (*(s32 *)((u8 *)(arg0) + 0x38)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x3C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x40)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x61)) = 1;
    (*(f32 *)((u8 *)(arg0) + 0x44)) = 1.0f;
    (*(f32 *)((u8 *)(arg0) + 0x58)) = 0.02f;
    (*(f32 *)((u8 *)((arg0 + 0x58)) + 4)) = 1.0f;
    (*(s32 *)((u8 *)(arg0) + 0x48)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x60)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x54)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x50)) = 0x3E8;
    (*(s32 *)((u8 *)(arg0) + 0x4C)) = -1;
    (*(void **)((u8 *)(arg0) + 0x34)) = arg0;
}
