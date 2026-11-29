#include "types.h"
#include "ptr.h"

s32 func_00564f48(u8 *self);
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *uBaseModel_dtor_00197e80(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uPopSubChild_DTI;

void func_002c33c0(u8 *self) {
    func_00564f48(self);
}

void uPopSubChild_vf1(void *self)
{
    void *p = uBaseModel_dtor_00197e80(self);
    Allocator *a = MtDTI_allocator(&uPopSubChild_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
