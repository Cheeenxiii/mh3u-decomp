#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uGeometry2Collider_dtor_0041770c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uGeometry2Collider_DTI;

void uGeometry2Collider_dtor(void *self)
{
    void *p = uGeometry2Collider_dtor_0041770c(self);
    Allocator *a = MtDTI_allocator(&uGeometry2Collider_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
