#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sUnit_dtor_005a1b0c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sAppUnit_DTI;

void sAppUnit_dtor(void *self)
{
    void *p = sUnit_dtor_005a1b0c(self);
    Allocator *a = MtDTI_allocator(&sAppUnit_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
