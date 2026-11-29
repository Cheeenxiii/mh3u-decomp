#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *nCollision_cScrCollisionMoveMatrix_dtor_0014bfbc(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sCollision_cSbcMoveMatrix_DTI;

void sCollision_cSbcMoveMatrix_dtor_0016bec8(void *self)
{
    void *p = nCollision_cScrCollisionMoveMatrix_dtor_0014bfbc(self);
    Allocator *a = MtDTI_allocator(&sCollision_cSbcMoveMatrix_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
