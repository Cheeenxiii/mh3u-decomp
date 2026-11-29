#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uEffectCore_dtor_00565094(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uEffect031_00_DTI;

void uEffect031_00_dtor(void *self)
{
    void *p = uEffectCore_dtor_00565094(self);
    Allocator *a = MtDTI_allocator(&uEffect031_00_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
