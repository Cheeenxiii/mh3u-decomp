#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *sID_IDBase_dtor_005294ac(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sID_IDGalleryDemo_DTI;

void sID_IDGalleryDemo_dtor(void *self)
{
    void *p = sID_IDBase_dtor_005294ac(self);
    Allocator *a = MtDTI_allocator(&sID_IDGalleryDemo_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
