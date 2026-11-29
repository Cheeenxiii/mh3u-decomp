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
extern MtDTI cEffectUnitGenerator_DTI;
extern s32 data_00beb900;

void *func_0043e5cc(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&cEffectUnitGenerator_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, cEffectUnitGenerator_DTI.tag);
}

s8 func_0043e604(u32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s8 var_r0;
    u8 *temp_r0_2;

    if (arg0 < 0x1CU) {
        temp_r0 = ((s32 *)&data_00beb900)[arg0];
        if (temp_r0 != 0) {
            temp_r0_2 = (u8 *)temp_r0 + (arg1 * 2);
            if (arg2 == 0) {
                var_r0 = LD(s8, temp_r0_2, 0);
            } else {
                var_r0 = LD(s8, temp_r0_2, 1);
            }
            return var_r0;
        }
    }
    return -1;
}

void func_0043e63c(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0xC) = (s32) ((0xFFFF & (arg1 * 0x10)) | (LD(s32, arg0, 0xC) & ~0xF000 & ~0xFF0));
}
