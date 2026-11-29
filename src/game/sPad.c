#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sPad_dtor_00543960(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sPad_DTI;

void sPad_dtor(void *self)
{
    void *p = sPad_dtor_00543960(self);
    Allocator *a = MtDTI_allocator(&sPad_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
