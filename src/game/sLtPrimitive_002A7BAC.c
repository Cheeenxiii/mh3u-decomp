#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sLtPrimitive_dtor_002a7bd8(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sLtPrimitive_DTI;

void sLtPrimitive_dtor(void *self)
{
    void *p = sLtPrimitive_dtor_002a7bd8(self);
    Allocator *a = MtDTI_allocator(&sLtPrimitive_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
