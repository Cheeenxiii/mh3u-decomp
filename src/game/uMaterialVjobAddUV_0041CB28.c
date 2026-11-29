#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *uMaterialControl_dtor_003e2e8c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uMaterialVjobAddUV_DTI;

s32 func_0041cb28(u8 *self) {
    f32 temp_s0;

    temp_s0 = LD(f32, self, 0x34C);
    if (((s32) temp_s0 != -1) && (temp_s0 <= LD(f32, self, 0x348))) {
        return 1;
    }
    return 0;
}

void uMaterialVjobAddUV_dtor(void *self)
{
    void *p = uMaterialControl_dtor_003e2e8c(self);
    Allocator *a = MtDTI_allocator(&uMaterialVjobAddUV_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
