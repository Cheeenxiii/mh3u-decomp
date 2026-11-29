#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uScrollCollisionGeometry_dtor_00487780(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uScrollCollisionGeometry_DTI;

void uScrollCollisionGeometry_dtor(void *self)
{
    void *p = uScrollCollisionGeometry_dtor_00487780(self);
    Allocator *a = MtDTI_allocator(&uScrollCollisionGeometry_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
