#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *cParticleManager_dtor_003c8df0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 cParticleNode_DTI;

void cParticleNode_dtor(void *self)
{
    void *p = cParticleManager_dtor_003c8df0(self);
    Allocator *a = MtDTI_allocator(&cParticleNode_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
