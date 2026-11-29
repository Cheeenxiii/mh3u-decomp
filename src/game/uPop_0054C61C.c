#include "types.h"
#include "ptr.h"

void uBaseModel_vf10(u8 *self);
typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };
extern void *uCharacter_dtor_0019b6fc(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uPop_DTI;

void func_0054c61c(u8 *self) {
    uBaseModel_vf10(self);
}

void uPop_dtor(void *self)
{
    void *p = uCharacter_dtor_0019b6fc(self);
    Allocator *a = MtDTI_allocator(&uPop_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
