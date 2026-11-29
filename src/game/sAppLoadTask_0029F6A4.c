#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sAppLoadTask_dtor_0029f6d0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sAppLoadTask_DTI;

void sAppLoadTask_dtor(void *self)
{
    void *p = sAppLoadTask_dtor_0029f6d0(self);
    Allocator *a = MtDTI_allocator(&sAppLoadTask_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
