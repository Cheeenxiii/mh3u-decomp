#include "types.h"
#include "ptr.h"

typedef struct Allocator Allocator;
typedef void FnFree(Allocator *self, void *p);
typedef struct AllocatorVtbl {
    P(void) slots[11];
    FPTR(FnFree) free;
} AllocatorVtbl;
struct Allocator { P(AllocatorVtbl) vt; };

extern void *MtCollisionUtil_MtArrayCustom_vf0(void *self);
extern Allocator *MtDTI_allocator(void *key);
extern u8 sCollision_cColArray_DTI;

void sCollision_cColArray_dtor(void *self)
{
    void *p = MtCollisionUtil_MtArrayCustom_vf0(self);
    Allocator *a = MtDTI_allocator(&sCollision_cColArray_DTI);
    CALL_FPTR(a->vt->free)(a, p);
}
