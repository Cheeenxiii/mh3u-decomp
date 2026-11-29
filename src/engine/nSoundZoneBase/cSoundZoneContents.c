#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *cZoneContents_dtor_002d9f08(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 nSoundZoneBase_cSoundZoneContents_DTI;

void nSoundZoneBase_cSoundZoneContents_dtor(void *self)
{
    void *p = cZoneContents_dtor_002d9f08(self);
    Allocator *a = MtDTI_allocator(&nSoundZoneBase_cSoundZoneContents_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
