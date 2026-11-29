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
extern MtDTI uEffect024C_DTI;
void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);

void *func_002628b0(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect024C_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEffect024C_DTI.tag);
}

typedef s32 VFn21(void *);
void startAction_002628e8(u8 *arg0, void **arg1, s32 arg2) {
    LD(s32, LDP(void, arg0, 0xA0), 8) = arg2;
    *LDP(s32, arg0, 0xE0) = 2;
    LD(s32, LDP(void, arg0, 0xA0), 0xC) = 0x1D;
    LD(f32, LDP(void, arg0, 0xA0), 0x24) = 0.0f;
    LD(f32, LDP(void, arg0, 0xA0), 0x28) = 0.0f;
    LDP(void *, LDP(void, arg0, 0xA0), 0x5C) = arg1;
    LD(s32, LDP(void, arg0, 0xA0), 0x60) = VCALL(arg1, 0x21, VFn21)(arg1);
    func_002647ec(arg0, 0, 0);
}
