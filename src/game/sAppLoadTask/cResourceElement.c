#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sAppLoadTask_cResourceElement_dtor_0029f110(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sAppLoadTask_cResourceElement_DTI;

void sAppLoadTask_cResourceElement_dtor(void *self)
{
    void *p = sAppLoadTask_cResourceElement_dtor_0029f110(self);
    Allocator *a = MtDTI_allocator(&sAppLoadTask_cResourceElement_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
