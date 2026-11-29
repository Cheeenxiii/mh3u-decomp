#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *destroy_00331a68(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtGpuParticle_DTI;

void func_00331a3c(void *self)
{
    void *p = destroy_00331a68(self);
    Allocator *a = MtDTI_allocator(&sLtGpuParticle_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
