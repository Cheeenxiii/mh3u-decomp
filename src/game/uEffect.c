#include "types.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
struct AllocatorVtbl { void *slot[9]; void *(*alloc)(Allocator *self, u32 size, u32 align, u32 tag); };
struct Allocator { AllocatorVtbl *vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI uEffect_DTI;
extern void *func_008a24e0(void *self);

static void *opnew(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect_DTI);
    return a->vt->alloc(a, size, align, uEffect_DTI.tag);
}
void *uEffect_vf51(void)
{
    void *p = opnew(0x210, 0x10);
    if (p) return func_008a24e0(p);
    return p;
}

s32 func_0089c8a8(u8 *self, u8 *arg1) {
    (*(s32 *)((u8 *)(arg1) + 0)) = (s32) (*(s32 *)((u8 *)(self) + 0x40));
    (*(s32 *)((u8 *)(arg1) + 4)) = (s32) (*(s32 *)((u8 *)(self) + 0x44));
    (*(s32 *)((u8 *)(arg1) + 8)) = (s32) (*(s32 *)((u8 *)(self) + 0x48));
    (*(s32 *)((u8 *)(arg1) + 0xC)) = (s32) (*(s32 *)((u8 *)(self) + 0x200));
    return 1;
}
