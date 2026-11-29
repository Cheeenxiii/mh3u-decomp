#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *cDynamicBVHCollision_dtor_0043dcd8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 cDynamicBVHCollision_DTI;

void cDynamicBVHCollision_dtor(void *self)
{
    void *p = cDynamicBVHCollision_dtor_0043dcd8(self);
    Allocator *a = MtDTI_allocator(&cDynamicBVHCollision_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
