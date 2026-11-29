#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *rDemoListeningPoint_dtor_00425d44(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rDemoListeningPoint_DTI;

void rDemoListeningPoint_dtor(void *self)
{
    void *p = rDemoListeningPoint_dtor_00425d44(self);
    Allocator *a = MtDTI_allocator(&rDemoListeningPoint_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
