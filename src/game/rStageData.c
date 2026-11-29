#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *rStageData_dtor_0015da64(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rStageData_DTI;

void rStageData_dtor(void *self)
{
    void *p = rStageData_dtor_0015da64(self);
    Allocator *a = MtDTI_allocator(&rStageData_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
