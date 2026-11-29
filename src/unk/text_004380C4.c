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
extern MtDTI uMaterialVjobPatAnm_DTI;
void func_0097dff4(u32);
void func_0097e030(s32);

void *func_004380c4(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uMaterialVjobPatAnm_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uMaterialVjobPatAnm_DTI.tag);
}

void func_004380fc(s32 arg0, s32 arg1, u32 arg2) {
    s32 temp_r0;
    

    if (arg1 == 0) {
        return;
    }
    if (arg2 >= 0x20U) {
        return;
    }
    
    temp_r0 = LD(s32, (u8 *)((u8 *)arg0 + (arg2 * 4)), 0x358);
    if (temp_r0 != arg1) {
        if (temp_r0 != 0) {
            func_0097e030(temp_r0);
            LD(s32, (u8 *)((u8 *)arg0 + (arg2 * 4)), 0x358) = 0;
        }
        func_0097dff4(arg1);
        LD(s32, (u8 *)((u8 *)arg0 + (arg2 * 4)), 0x358) = arg1;
    }
}
