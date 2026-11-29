#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uShadow_dtor_009377e8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uPointShadow_DTI;

void uPointShadow_vf1(void *self)
{
    void *p = uShadow_dtor_009377e8(self);
    Allocator *a = MtDTI_allocator(&uPointShadow_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
