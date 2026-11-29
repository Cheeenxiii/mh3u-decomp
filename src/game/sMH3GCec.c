#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sCec_vf0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sMH3GCec_DTI;

void sMH3GCec_vf1(void *self)
{
    void *p = sCec_vf0(self);
    Allocator *a = MtDTI_allocator(&sMH3GCec_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
