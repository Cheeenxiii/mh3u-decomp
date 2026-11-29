#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uPointLight_dtor_00280ec8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uActiveLight_DTI;

void uActiveLight_dtor(void *self)
{
    void *p = uPointLight_dtor_00280ec8(self);
    Allocator *a = MtDTI_allocator(&uActiveLight_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
