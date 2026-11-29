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
extern u8 uMaterialVjobSetColor_DTI;
extern s32 data_00ca8bb4;

void uMaterialVjobSetColor_dtor(void *self)
{
    void *p = uMaterialControl_dtor_003e2e8c(self);
    Allocator *a = MtDTI_allocator(&uMaterialVjobSetColor_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}

typedef s32 FnField4(s32);
void func_0046c03c(u8 *self, s32 arg1) {
    if (arg1 != 0) {
        CALL_FPTR(LD(FPTR(FnField4), &data_00ca8bb4, 4))(arg1);
    }
}

void func_0046c058(u8 *self) {

}
