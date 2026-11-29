#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sLtGpuParticle_dtor_00331f5c(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtGpuParticle_DTI;

void sLtGpuParticle_dtor(void *self)
{
    void *p = sLtGpuParticle_dtor_00331f5c(self);
    Allocator *a = MtDTI_allocator(&sLtGpuParticle_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
