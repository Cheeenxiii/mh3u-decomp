#include "types.h"
#include "ptr.h"

s32 func_00564f48(u8 *self);
void uBaseModel_vf10(u8 *self);
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *uBaseModel_dtor_00197e80(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uPopChild_DTI;

void func_009bd360(u8 *self) {
    func_00564f48(self);
}

void func_009bd364(u8 *self) {
    uBaseModel_vf10(self);
}

void uPopChild_dtor(void *self)
{
    void *p = uBaseModel_dtor_00197e80(self);
    Allocator *a = MtDTI_allocator(&uPopChild_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
