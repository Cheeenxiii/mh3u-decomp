#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *rTexLayout_LayoutData_dtor_0015e2e4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rTexLayout_LayoutData_DTI;

void rTexLayout_LayoutData_dtor(void *self)
{
    void *p = rTexLayout_LayoutData_dtor_0015e2e4(self);
    Allocator *a = MtDTI_allocator(&rTexLayout_LayoutData_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
