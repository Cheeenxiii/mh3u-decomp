#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sScene_dtor_0063c3a0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sScene_DTI;

void sScene_dtor(void *self)
{
    void *p = sScene_dtor_0063c3a0(self);
    Allocator *a = MtDTI_allocator(&sScene_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
