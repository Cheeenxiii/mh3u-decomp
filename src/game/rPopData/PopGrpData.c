#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *rPopData_PopGrpData_dtor_00952408(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rPopData_PopGrpData_DTI;

void rPopData_PopGrpData_dtor(void *self)
{
    void *p = rPopData_PopGrpData_dtor_00952408(self);
    Allocator *a = MtDTI_allocator(&rPopData_PopGrpData_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
