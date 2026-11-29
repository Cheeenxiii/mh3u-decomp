#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *uScheduler_dtor_001f5778(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 uEffectScheduler_DTI;

void uEffectScheduler_dtor(void *self)
{
    void *p = uScheduler_dtor_001f5778(self);
    Allocator *a = MtDTI_allocator(&uEffectScheduler_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
