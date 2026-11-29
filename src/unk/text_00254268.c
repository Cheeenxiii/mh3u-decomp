#include "types.h"
#include "ptr.h"

typedef struct AllocatorVtbl AllocatorVtbl;
typedef struct Allocator Allocator;
typedef void *FnAlloc(Allocator *self, u32 size, u32 align, u32 tag);
struct AllocatorVtbl { P(void) slot[9]; FPTR(FnAlloc) alloc; };
struct Allocator { P(AllocatorVtbl) vt; };
typedef struct MtDTI { u8 pad[0x1c]; u32 tag; } MtDTI;
extern Allocator *MtDTI_allocator(void *key);
extern MtDTI rDemoCamera_DemoCameraKeyData_DTI;

void *func_00254268(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&rDemoCamera_DemoCameraKeyData_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, rDemoCamera_DemoCameraKeyData_DTI.tag);
}

s32 getElement_002542a0(u8 *arg0, u32 arg1) {
    s32 var_r0;

    if ((u32) (LD(u32, arg0, 0x68)) <= arg1) {
        return 0;
    }
    var_r0 = LD(s32, arg0, 0x70);
    if (var_r0 != 0) {
        var_r0 += arg1 * 0x30;
    }
    return var_r0;
}
