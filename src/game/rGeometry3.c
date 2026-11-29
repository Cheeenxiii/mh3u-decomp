#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *rGeometry3_dtor_0015a5c4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rGeometry3_DTI;

void rGeometry3_dtor(void *self)
{
    void *p = rGeometry3_dtor_0015a5c4(self);
    Allocator *a = MtDTI_allocator(&rGeometry3_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
