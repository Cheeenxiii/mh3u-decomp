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
extern MtDTI uEffect026_DTI;

void *func_001c6c58(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect026_DTI);
    return a->vt->alloc(a, size, align, uEffect026_DTI.tag);
}

void func_001c6c90(u8 *arg0) {
    (*(f32 *)((u8 *)(arg0) + 0x14)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x24)) = 0.0f;
    (*(f32 *)((u8 *)(arg0) + 0x34)) = 0.0f;
}
