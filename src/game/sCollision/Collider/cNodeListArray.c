#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *MtArray_dtor_0087169c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sCollision_Collider_cNodeListArray_DTI;

void sCollision_Collider_cNodeListArray_dtor(void *self)
{
    void *p = MtArray_dtor_0087169c(self);
    Allocator *a = MtDTI_allocator(&sCollision_Collider_cNodeListArray_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
