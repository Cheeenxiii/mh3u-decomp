#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uEm047_dtor_007e9198(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uEm047_DTI;

void uEm047_dtor(void *self)
{
    void *p = uEm047_dtor_007e9198(self);
    Allocator *a = MtDTI_allocator(&uEm047_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
