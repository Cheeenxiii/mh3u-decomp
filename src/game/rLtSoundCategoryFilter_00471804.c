#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *rLtSoundCategoryFilter_vf0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rLtSoundCategoryFilter_DTI;

void rLtSoundCategoryFilter_vf1(void *self)
{
    void *p = rLtSoundCategoryFilter_vf0(self);
    Allocator *a = MtDTI_allocator(&rLtSoundCategoryFilter_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
