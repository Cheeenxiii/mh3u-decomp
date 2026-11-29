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
extern MtDTI uIDCockpitSign_DTI;
void uIDCockpitItem_setId(u8 *arg0, s32 arg1, s32 arg2);
s64 updateState_0054937c(u8 *arg0, f32 farg0);

void *func_0034cdac(u32 size, u32 align)
{
    Allocator *a = MtDTI_allocator(&uIDCockpitSign_DTI);
    return a->vt->alloc(a, size, align, uIDCockpitSign_DTI.tag);
}

void setTargetValue(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    if ((*(s32 *)((u8 *)(arg0) + 0x69C)) != arg1) {
        temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x698));
        if (temp_r0 != NULL) {
            uIDCockpitItem_setId(temp_r0, arg1, 0);
            updateState_0054937c(arg0, 0.0f);
        }
        (*(s32 *)((u8 *)(arg0) + 0x69C)) = arg1;
    }
}
