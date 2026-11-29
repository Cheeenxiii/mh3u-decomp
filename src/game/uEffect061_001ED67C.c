#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uModel_dtor_00864fa4(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uEffect061_DTI;

void uEffect061_dtor(void *self)
{
    void *p = uModel_dtor_00864fa4(self);
    Allocator *a = MtDTI_allocator(&uEffect061_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
