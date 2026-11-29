#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sID_IDCustom_dtor_00532f90(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sID_IDCustom_DTI;

void sID_IDCustom_dtor(void *self)
{
    void *p = sID_IDCustom_dtor_00532f90(self);
    Allocator *a = MtDTI_allocator(&sID_IDCustom_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
