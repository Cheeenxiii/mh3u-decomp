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
extern MtDTI uIDCockpitSign_DTI;
void cGUIInst_playSequence(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);

void *func_0034cdac(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDCockpitSign_DTI);
    return CALL_FPTR(a->vt->alloc)(a, size, align, uIDCockpitSign_DTI.tag);
}

void setTargetValue(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    if (LD(s32, arg0, 0x69C) != arg1) {
        temp_r0 = LDP(u8, arg0, 0x698);
        if (temp_r0 != NULL) {
            cGUIInst_playSequence(temp_r0, arg1, 0);
            updateState_0054937c(arg0, 0.0f);
        }
        LD(s32, arg0, 0x69C) = arg1;
    }
}
