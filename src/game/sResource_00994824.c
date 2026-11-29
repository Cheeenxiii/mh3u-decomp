#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sResource_dtor_00994850(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sResource_DTI;

void sResource_dtor(void *self)
{
    void *p = sResource_dtor_00994850(self);
    Allocator *a = MtDTI_allocator(&sResource_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
