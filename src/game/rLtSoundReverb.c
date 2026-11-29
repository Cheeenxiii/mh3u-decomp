#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *rLtSoundReverb_dtor(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 rLtSoundReverb_DTI;

void rLtSoundReverb_vf1(void *self)
{
    void *p = rLtSoundReverb_dtor(self);
    Allocator *a = MtDTI_allocator(&rLtSoundReverb_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
