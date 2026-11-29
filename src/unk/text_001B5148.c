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
extern MtDTI uEffect017_DTI;
void func_001bb0fc();
void func_002647ec(u8 *arg0, s32 arg1, s32 arg2);
void getEntryData(s32 arg0, s32 arg1, s32 arg2);

void *func_001b5148(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uEffect017_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uEffect017_DTI.tag);
}

void func_001b5180(u8 *arg0, s32 arg1) {
    func_001bb0fc(arg0, arg1, 2, 2, /* extra? */ 1);
    (*(s32 *)((u8 *)((*(u8 **)((u8 *)(arg0) + 0x148))) + 0x90)) = (s32) (*(s32 *)((u8 *)((*(u8 **)((u8 *)(arg1) + 0xD5C))) + 0x4C));
    (*(s32 *)((u8 *)((*(u8 **)((u8 *)(arg0) + 0x148))) + 0x94)) = (s32) (*(s32 *)((u8 *)((*(u8 **)((u8 *)(arg1) + 0xD5C))) + 0xAC));
    getEntryData(arg1, 8, (s32) ((*(u8 **)((u8 *)(arg0) + 0x148)) + 0x48));
    func_002647ec(arg0, 1, 4);
}
