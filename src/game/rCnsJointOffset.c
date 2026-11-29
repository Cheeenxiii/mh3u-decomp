#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *cResource_dtor_0097e108(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rCnsJointOffset_DTI;

void rCnsJointOffset_dtor(void *self)
{
    void *p = cResource_dtor_0097e108(self);
    Allocator *a = MtDTI_allocator(&rCnsJointOffset_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
