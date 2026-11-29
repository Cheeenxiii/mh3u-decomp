#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uInfiniteLight_dtor_003a2a14(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uCameraLight_DTI;

void uCameraLight_dtor(void *self)
{
    void *p = uInfiniteLight_dtor_003a2a14(self);
    Allocator *a = MtDTI_allocator(&uCameraLight_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
