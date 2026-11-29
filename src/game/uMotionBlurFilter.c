#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uMultiFilter_dtor_008a3060(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uMotionBlurFilter_DTI;

void uMotionBlurFilter_dtor(void *self)
{
    void *p = uMultiFilter_dtor_008a3060(self);
    Allocator *a = MtDTI_allocator(&uMotionBlurFilter_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
