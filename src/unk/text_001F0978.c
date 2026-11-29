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
extern MtDTI uFakeLight_DTI;
s32 func_0097dff4(s32);
s32 func_0097e030();
s32 func_00a02a80();

void *func_001f0978(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uFakeLight_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uFakeLight_DTI.tag);
}

void func_001f09b0(void)
{
}

typedef s32 VFn12(u8 *);
s32 func_001f09b4(u8 *arg0, s32 arg1) {
    if ((LD(s32, arg0, 0xA8) != 0) && (func_00a02a80() == 0) && (LD(s32, arg0, 0xA8) != 0)) {
        func_0097e030();
        LD(s32, arg0, 0xA8) = 0;
    }
    LD(s32, arg0, 0xA8) = arg1;
    VCALL(arg0, 0x12, VFn12)(arg0);
    if ((LD(s32, arg0, 0xA8) != 0) && (func_00a02a80() == 0)) {
        func_0097dff4(LD(s32, arg0, 0xA8));
    }
    return 1;
}
