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
extern u8 uMaterialVjobCngColor_DTI;

void uMaterialVjobCngColor_dtor(void *self)
{
    void *p = uMaterialControl_dtor_003e2e8c(self);
    Allocator *a = MtDTI_allocator(&uMaterialVjobCngColor_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
