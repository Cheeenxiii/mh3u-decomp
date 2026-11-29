#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *aDLContents_dtor_00236524(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 aDLContents_DTI;

void aDLContents_dtor(void *self)
{
    void *p = aDLContents_dtor_00236524(self);
    Allocator *a = MtDTI_allocator(&aDLContents_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
