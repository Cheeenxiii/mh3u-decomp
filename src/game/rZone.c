#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *rZone_dtor_0058cd44(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rZone_DTI;

void rZone_dtor(void *self)
{
    void *p = rZone_dtor_0058cd44(self);
    Allocator *a = MtDTI_allocator(&rZone_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
