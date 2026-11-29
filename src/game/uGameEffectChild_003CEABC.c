#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uEffect_dtor_008a2710(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uGameEffectChild_DTI;

void uGameEffectChild_dtor(void *self)
{
    void *p = uEffect_dtor_008a2710(self);
    Allocator *a = MtDTI_allocator(&uGameEffectChild_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
