#include "types.h"
#include "ptr.h"

s32 uMaterialVjob_vf18();
extern s32 data_00ca8598;
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *uMaterialControl_dtor_003e2e8c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uMaterialVjobSetUV_DTI;

void uMaterialVjobSetUV_vf18(u8 *arg0) {
    uMaterialVjob_vf18();
    LD(s32, arg0, 0x358) = (s32) (LD(s32, &data_00ca8598, 0));
    LD(s32, arg0, 0x35C) = (s32) (LD(s32, &data_00ca8598, 4));
}

void uMaterialVjobSetUV_dtor(void *self)
{
    void *p = uMaterialControl_dtor_003e2e8c(self);
    Allocator *a = MtDTI_allocator(&uMaterialVjobSetUV_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
