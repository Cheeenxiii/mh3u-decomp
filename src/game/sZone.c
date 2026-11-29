#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sZone_dtor_005a49cc(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sZone_DTI;

void sZone_dtor(void *self)
{
    void *p = sZone_dtor_005a49cc(self);
    Allocator *a = MtDTI_allocator(&sZone_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
