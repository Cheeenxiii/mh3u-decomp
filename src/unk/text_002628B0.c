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
extern MtDTI uEffect024C_DTI;
void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);

void *func_002628b0(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect024C_DTI);
    return a->vt->alloc(a, size, align, uEffect024C_DTI.tag);
}

void startAction_002628e8(u8 *arg0, void **arg1, s32 arg2) {
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)) = arg2;
    *(*(s32 **)((u8 *)(arg0) + 0xE0)) = 2;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0xC)) = 0x1D;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x24)) = 0.0f;
    (*(f32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x28)) = 0.0f;
    (*(void ***)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x5C)) = arg1;
    (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 0x60)) = (*(s32 (**)(void *))((u8 *)(*arg1) + 0x84))(arg1);
    func_002647ec(arg0, 0, 0);
}
