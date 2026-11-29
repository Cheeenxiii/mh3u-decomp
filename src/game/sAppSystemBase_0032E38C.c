#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *cSystem_dtor(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sAppSystemBase_DTI;

void sAppSystemBase_dtor_0032e38c(void *self)
{
    void *p = cSystem_dtor(self);
    Allocator *a = MtDTI_allocator(&sAppSystemBase_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
