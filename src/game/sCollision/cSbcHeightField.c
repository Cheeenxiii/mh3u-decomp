#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sCollision_cSbcHeightField_dtor_0016e224(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sCollision_cSbcHeightField_DTI;

void sCollision_cSbcHeightField_dtor(void *self)
{
    void *p = sCollision_cSbcHeightField_dtor_0016e224(self);
    Allocator *a = MtDTI_allocator(&sCollision_cSbcHeightField_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
