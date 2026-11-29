#include "types.h"
#include "ptr.h"

void uEffect061_vf22(u8 *self, s32 arg1);
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *uModel_dtor_00864fa4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uUiModel_DTI;

void func_0097a978(u8 *self, s32 arg1) {
    uEffect061_vf22(self, arg1);
}

void uUiModel_vf1(void *self)
{
    void *p = uModel_dtor_00864fa4(self);
    Allocator *a = MtDTI_allocator(&uUiModel_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
