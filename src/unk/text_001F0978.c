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
extern MtDTI uFakeLight_DTI;
s32 func_0097dff4(s32);
s32 func_0097e030();
s32 func_00a02a80();

void *func_001f0978(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uFakeLight_DTI);
    return a->vt->alloc(a, size, align, uFakeLight_DTI.tag);
}

void func_001f09b0(void)
{
}

s32 func_001f09b4(u8 *arg0, s32 arg1) {
    if (((*(s32 *)((u8 *)(arg0) + 0xA8)) != 0) && (func_00a02a80() == 0) && ((*(s32 *)((u8 *)(arg0) + 0xA8)) != 0)) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0xA8)) = 0;
    }
    (*(s32 *)((u8 *)(arg0) + 0xA8)) = arg1;
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x48))(arg0);
    if (((*(s32 *)((u8 *)(arg0) + 0xA8)) != 0) && (func_00a02a80() == 0)) {
        func_0097dff4((*(s32 *)((u8 *)(arg0) + 0xA8)));
    }
    return 1;
}
