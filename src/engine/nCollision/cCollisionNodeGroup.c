#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *nCollision_cCollisionNodeGroup_dtor_001485ac(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nCollision_cCollisionNodeGroup_DTI;

void nCollision_cCollisionNodeGroup_dtor(void *self)
{
    void *p = nCollision_cCollisionNodeGroup_dtor_001485ac(self);
    Allocator *a = MtDTI_allocator(&nCollision_cCollisionNodeGroup_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
