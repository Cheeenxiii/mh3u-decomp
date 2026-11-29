#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uGeometry2Group_dtor_003b99c8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uGeometry2Group_DTI;

void uGeometry2Group_dtor(void *self)
{
    void *p = uGeometry2Group_dtor_003b99c8(self);
    Allocator *a = MtDTI_allocator(&uGeometry2Group_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
