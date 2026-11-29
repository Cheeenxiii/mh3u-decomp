#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *nCollision_cCollisionNode_dtor_0014230c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nCollision_cCollisionNode_DTI;

void nCollision_cCollisionNode_dtor(void *self)
{
    void *p = nCollision_cCollisionNode_dtor_0014230c(self);
    Allocator *a = MtDTI_allocator(&nCollision_cCollisionNode_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
